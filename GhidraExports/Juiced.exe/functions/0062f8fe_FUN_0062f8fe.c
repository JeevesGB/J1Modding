// FUN_0062f8fe at 0062f8fe

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __thiscall FUN_0062f8fe(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int local_24;
  ushort local_20;
  ushort local_1e;
  ushort local_1c;
  undefined1 local_18 [4];
  int *local_14;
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
    local_24 = FUN_00629f5e(param_4 + 0x20,puVar8 + 0xf,local_18,local_10,&local_20);
    if ((-1 < local_24) && (puVar8[0xf] != 0)) {
      local_c = *(int **)(puVar8[0xf] + 0xc);
      piVar4 = (int *)FUN_004eea60((int)local_c * 0x20 + 4);
      piVar3 = local_c;
      if (piVar4 == (int *)0x0) {
        local_c = (int *)0x0;
      }
      else {
        *piVar4 = (int)local_c;
        local_c = piVar4 + 1;
        FUN_00418260(local_c,0x20,piVar3,&LAB_0062a1e7);
      }
      puVar8[0xd] = local_c;
      if (local_c == (int *)0x0) {
        local_24 = -0x7ff8fff2;
      }
      else {
        iVar5 = puVar8[0xf];
        local_c = (int *)0x0;
        *(undefined2 *)(puVar8 + 0x14) = *(undefined2 *)(iVar5 + 0xc);
        local_14 = (int *)(*(int *)(iVar5 + 0x10) + iVar5);
        if (*(int *)(iVar5 + 0xc) != 0) {
          do {
            iVar5 = FUN_0062a974(*local_14 + puVar8[0xf],10);
            if (iVar5 == 0) goto LAB_0062fafe;
            sVar1 = *(short *)((int)puVar8 + 0x4e);
            *(short *)((int)puVar8 + 0x4e) = sVar1 + 1;
            local_24 = FUN_0062a885(param_2,param_3,sVar1,iVar5,local_14);
            if (local_24 < 0) {
              return local_24;
            }
            local_c = (int *)((int)local_c + 1);
            local_14 = local_14 + 5;
          } while (local_c < *(uint *)(puVar8[0xf] + 0xc));
        }
        iVar5 = (uint)local_1e + ((uint)local_20 + (uint)local_1c) * 4;
        *(int *)(param_4 + 8) = iVar5;
        if (iVar5 != 0) {
          *(int *)(param_4 + 8) = iVar5 + -1;
        }
        uVar6 = *(uint *)(param_4 + 8) >> 1 | *(uint *)(param_4 + 8);
        uVar6 = uVar6 >> 2 | uVar6;
        uVar6 = uVar6 >> 4 | uVar6;
        uVar6 = uVar6 >> 8 | uVar6;
        uVar6 = uVar6 >> 0x10 | uVar6;
        *(uint *)(param_4 + 8) = uVar6;
        uVar2 = *(uint *)(iVar9 + 0xc) >> 3;
        uVar7 = *(uint *)(iVar9 + 0xc) & 7;
        uVar6 = uVar7 + 8 + (uVar2 + uVar6) * 8;
        iVar5 = uVar7 + uVar2 * 8;
        *(int *)(iVar9 + 0xc) = iVar5;
        *(int *)(param_4 + 0x10) = iVar5;
        uVar7 = *(int *)(iVar9 + 0xc) + (uint)local_20 * 0x20;
        iVar5 = (uVar7 & 7) + (uVar7 & 0xfffffff8);
        *(int *)(iVar9 + 0xc) = iVar5;
        *(int *)(param_4 + 0x14) = iVar5;
        uVar7 = *(int *)(iVar9 + 0xc) + (uint)local_1e * 8;
        iVar5 = (uVar7 & 7) + (uVar7 & 0xfffffff8);
        *(int *)(iVar9 + 0xc) = iVar5;
        *(int *)(param_4 + 0x18) = iVar5;
        *(int *)(iVar9 + 0xc) = *(int *)(iVar9 + 0xc) + (uint)local_1c * 0x20;
        uVar7 = *(uint *)(iVar9 + 0xc);
        if (*(uint *)(iVar9 + 0xc) <= uVar6) {
          uVar7 = uVar6;
        }
        *(uint *)(iVar9 + 0xc) = uVar7;
      }
    }
  }
  else {
LAB_0062fafe:
    local_24 = -0x7fffbffb;
  }
  return local_24;
}

