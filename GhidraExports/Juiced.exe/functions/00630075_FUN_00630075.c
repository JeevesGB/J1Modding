// FUN_00630075 at 00630075

int __thiscall FUN_00630075(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint local_14;
  uint local_8;
  
  piVar2 = param_2;
  iVar4 = *(int *)(param_1[0x2c] + param_2[5] * 4);
  if (*(int *)(iVar4 + 0x40) == 0) {
    iVar3 = param_1[8];
  }
  else {
    iVar3 = *(int *)(param_1[0xe] + 0x10);
  }
  iVar3 = *(int *)(iVar4 + 0x2c) + param_2[6] + iVar3;
  local_8 = *(uint *)(iVar3 + 0x10);
  uVar6 = *(uint *)(iVar3 + 4);
  if (local_8 < 2) {
    local_8 = 1;
  }
  uVar1 = *(uint *)(iVar3 + 0x14);
  uVar7 = *(uint *)(iVar3 + 0x18);
  if (uVar6 < 2) {
    puVar8 = (undefined4 *)(*param_3 + param_1[8]);
    puVar5 = (undefined4 *)(param_2[0xc] + param_1[8]);
    uVar6 = local_8;
    while (uVar6 != 0) {
      puVar9 = puVar5;
      puVar11 = puVar8;
      for (uVar7 = uVar1 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      puVar5 = puVar5 + uVar1;
      puVar8 = puVar8 + 4;
      uVar6 = uVar6 - 1;
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
    }
    param_2[0xc] = *param_3;
    *param_3 = *param_3 + local_8 * 0x10;
  }
  else if (uVar6 < 4) {
    param_3 = (int *)(param_2[0xc] + param_1[8]);
    param_2 = (int *)(*param_4 + param_1[8]);
    piVar10 = param_4;
    if (local_8 != 0) {
      puVar8 = param_3;
      local_14 = local_8;
      do {
        puVar9 = param_2;
        puVar5 = puVar8;
        uVar6 = uVar1;
        if (uVar1 != 0) {
          do {
            param_5 = (int *)uVar6;
            puVar5 = param_3 + uVar7;
            puVar11 = param_2 + 4;
            for (uVar6 = uVar7 & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
              *param_2 = *puVar8;
              puVar8 = puVar8 + 1;
              param_2 = param_2 + 1;
            }
            for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
              *(undefined1 *)param_2 = *(undefined1 *)puVar8;
              puVar8 = (undefined4 *)((int)puVar8 + 1);
              param_2 = (undefined4 *)((int)param_2 + 1);
            }
            puVar8 = puVar5;
            param_2 = puVar11;
            param_3 = puVar5;
            uVar6 = (int)param_5 - 1U;
          } while ((int)param_5 - 1U != 0);
          param_5 = (int *)0x0;
          piVar10 = param_4;
        }
        param_2 = param_2 + (4 - uVar1) * 4;
        thunk_FUN_005de847(puVar9,puVar9);
        local_14 = local_14 - 1;
        puVar8 = puVar5;
      } while (local_14 != 0);
    }
    piVar2[0xc] = *piVar10;
    *piVar10 = *piVar10 + local_8 * 0x40;
  }
  else if (uVar6 == 5) {
    param_4 = (int *)param_2[0xc];
    param_3 = (int *)param_2[0xb];
    iVar4 = param_1[8] + (int)param_4;
    iVar3 = FUN_0062aa7f(param_1[8],&param_3,&param_4);
    param_2[0xc] = *param_5;
    *param_5 = *param_5 + iVar3;
    *param_2 = param_2[0xc] + param_1[8];
    param_2[1] = param_1[8] + param_2[0xb];
    iVar4 = (**(code **)(*param_1 + 0x50))(param_1,~(uint)param_2,iVar4,param_2[3]);
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  return 0;
}

