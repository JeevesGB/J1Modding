// FUN_0062fb5e at 0062fb5e

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __thiscall FUN_0062fb5e(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  ushort local_20;
  ushort local_1e;
  ushort local_1c;
  undefined1 local_18 [4];
  int local_14;
  undefined1 local_10 [4];
  int *local_c;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  iVar9 = param_2 * 100 + *(int *)(param_1 + 0x2c);
  puVar8 = (undefined4 *)(param_3 * 100 + *(int *)(iVar9 + 4));
  if ((*(short *)(puVar8 + 0x14) == 0) && (puVar8[0xd] == 0)) {
    puVar8[0xc] = puVar8[0xc] & 0xfffffffd;
    *(undefined2 *)((int)puVar8 + 0x4e) = 0;
    *(undefined2 *)(puVar8 + 0x14) = 0;
    *puVar8 = 1;
    local_14 = FUN_00629f5e(param_4 + 0x68,puVar8 + 0xf,local_18,local_10,&local_20);
    if ((-1 < local_14) && (puVar8[0xf] != 0)) {
      local_c = *(int **)(puVar8[0xf] + 0xc);
      piVar3 = (int *)FUN_004eea60((int)local_c * 0x20 + 4);
      piVar7 = local_c;
      if (piVar3 == (int *)0x0) {
        local_c = (int *)0x0;
      }
      else {
        *piVar3 = (int)local_c;
        local_c = piVar3 + 1;
        FUN_00418260(local_c,0x20,piVar7,&LAB_0062a1e7);
      }
      puVar8[0xd] = local_c;
      if (local_c == (int *)0x0) {
        local_14 = -0x7ff8fff2;
      }
      else {
        iVar4 = puVar8[0xf];
        local_c = (int *)0x0;
        *(short *)(puVar8 + 0x14) = *(short *)(iVar4 + 0xc) << 1;
        piVar7 = (int *)(*(int *)(iVar4 + 0x10) + iVar4);
        if (*(int *)(iVar4 + 0xc) != 0) {
          do {
            iVar4 = FUN_0062a974(*piVar7 + puVar8[0xf],10);
            if (iVar4 != 0) {
              sVar1 = *(short *)((int)puVar8 + 0x4e);
              *(short *)((int)puVar8 + 0x4e) = sVar1 + 1;
              local_14 = FUN_0062a885(param_2,param_3,sVar1,iVar4,piVar7);
              if (local_14 < 0) {
                return local_14;
              }
            }
            local_c = (int *)((int)local_c + 1);
            piVar7 = piVar7 + 5;
          } while (local_c < *(uint *)(puVar8[0xf] + 0xc));
        }
        iVar4 = (uint)local_1e + ((uint)local_20 + (uint)local_1c) * 4;
        *(int *)(param_4 + 0x18) = iVar4;
        if (iVar4 != 0) {
          *(int *)(param_4 + 0x18) = iVar4 + -1;
        }
        uVar5 = *(uint *)(param_4 + 0x18) >> 1 | *(uint *)(param_4 + 0x18);
        uVar5 = uVar5 >> 2 | uVar5;
        uVar5 = uVar5 >> 4 | uVar5;
        uVar5 = uVar5 >> 8 | uVar5;
        uVar5 = uVar5 >> 0x10 | uVar5;
        *(uint *)(param_4 + 0x18) = uVar5;
        uVar2 = *(uint *)(iVar9 + 0xc) >> 3;
        uVar6 = *(uint *)(iVar9 + 0xc) & 7;
        uVar5 = uVar6 + 8 + (uVar2 + uVar5) * 8;
        iVar4 = uVar6 + uVar2 * 8;
        *(int *)(iVar9 + 0xc) = iVar4;
        *(int *)(param_4 + 0x34) = iVar4;
        uVar6 = *(int *)(iVar9 + 0xc) + (uint)local_20 * 0x20;
        iVar4 = (uVar6 & 7) + (uVar6 & 0xfffffff8);
        *(int *)(iVar9 + 0xc) = iVar4;
        *(int *)(param_4 + 0x38) = iVar4;
        uVar6 = *(int *)(iVar9 + 0xc) + (uint)local_1e * 8;
        iVar4 = (uVar6 & 7) + (uVar6 & 0xfffffff8);
        *(int *)(iVar9 + 0xc) = iVar4;
        *(int *)(param_4 + 0x3c) = iVar4;
        *(int *)(iVar9 + 0xc) = *(int *)(iVar9 + 0xc) + (uint)local_1c * 0x20;
        uVar6 = *(uint *)(iVar9 + 0xc);
        if (*(uint *)(iVar9 + 0xc) <= uVar5) {
          uVar6 = uVar5;
        }
        *(uint *)(iVar9 + 0xc) = uVar6;
      }
    }
  }
  else {
    local_14 = -0x7fffbffb;
  }
  return local_14;
}

