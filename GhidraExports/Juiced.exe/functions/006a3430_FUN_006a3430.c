// FUN_006a3430 at 006a3430

void FUN_006a3430(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *local_10;
  int local_c;
  int *local_8;
  
  iVar1 = param_1[0x5d];
  if (param_2 == 0) {
    *(code **)(iVar1 + 4) = FUN_006a2ce0;
    *(code **)(iVar1 + 8) = FUN_006a2e50;
  }
  else {
    *(code **)(iVar1 + 4) = FUN_006a2fe0;
    *(code **)(iVar1 + 8) = FUN_006a3330;
  }
  local_c = 0;
  if (0 < param_1[0x3f]) {
    local_10 = (undefined4 *)(iVar1 + 0x14);
    local_8 = param_1 + 0x40;
    do {
      iVar2 = *(int *)(*local_8 + 0x18);
      iVar5 = *(int *)(*local_8 + 0x14);
      if (param_2 == 0) {
        FUN_006a2760(param_1,1,iVar5,iVar1 + 0x2c + iVar5 * 4);
        FUN_006a2760(param_1,0,iVar2,iVar1 + 0x3c + iVar2 * 4);
      }
      else {
        if ((iVar5 < 0) || (3 < iVar5)) {
          puVar6 = (undefined4 *)*param_1;
          puVar6[5] = 0x32;
          puVar6[6] = iVar5;
          (*(code *)*puVar6)(param_1);
        }
        if ((iVar2 < 0) || (3 < iVar2)) {
          puVar6 = (undefined4 *)*param_1;
          puVar6[5] = 0x32;
          puVar6[6] = iVar2;
          (*(code *)*puVar6)(param_1);
        }
        if (*(int *)(iVar1 + 0x4c + iVar5 * 4) == 0) {
          uVar3 = (**(code **)param_1[1])(param_1,1,0x404);
          *(undefined4 *)(iVar1 + 0x4c + iVar5 * 4) = uVar3;
        }
        puVar6 = *(undefined4 **)(iVar1 + 0x4c + iVar5 * 4);
        for (iVar4 = 0x101; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        if (*(int *)(iVar1 + 0x5c + iVar2 * 4) == 0) {
          uVar3 = (**(code **)param_1[1])(param_1,1,0x404);
          *(undefined4 *)(iVar1 + 0x5c + iVar2 * 4) = uVar3;
        }
        puVar6 = *(undefined4 **)(iVar1 + 0x5c + iVar2 * 4);
        for (iVar5 = 0x101; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
      }
      *local_10 = 0;
      local_10 = local_10 + 1;
      local_c = local_c + 1;
      local_8 = local_8 + 1;
    } while (local_c < param_1[0x3f]);
  }
  iVar2 = param_1[0x32];
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(int *)(iVar1 + 0x24) = iVar2;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  return;
}

