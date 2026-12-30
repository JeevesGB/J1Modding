// FUN_006a38b0 at 006a38b0

undefined4 FUN_006a38b0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  byte local_10;
  int *local_c;
  int local_8;
  
  piVar5 = param_1;
  puVar1 = (undefined4 *)param_1[6];
  iVar2 = param_1[0x5d];
  *(undefined4 *)(iVar2 + 0x10) = *puVar1;
  iVar6 = param_1[0x32];
  iVar3 = param_1[0x54];
  *(undefined4 *)(iVar2 + 0x14) = puVar1[1];
  if ((iVar6 != 0) && (*(int *)(iVar2 + 0x44) == 0)) {
    FUN_006a37c0(*(undefined4 *)(iVar2 + 0x48));
  }
  local_8 = 0;
  if (0 < param_1[0x46]) {
    local_c = param_1 + 0x47;
    do {
      iVar6 = *local_c;
      iVar4 = piVar5[iVar6 + 0x40];
      local_10 = (byte)iVar3;
      iVar7 = (int)**(short **)(param_2 + local_8 * 4) >> (local_10 & 0x1f);
      param_1 = (int *)(iVar7 - *(int *)(iVar2 + 0x24 + iVar6 * 4));
      *(int *)(iVar2 + 0x24 + iVar6 * 4) = iVar7;
      iVar6 = (int)param_1;
      if ((int)param_1 < 0) {
        iVar6 = -(int)param_1;
        param_1 = (int *)((int)param_1 + -1);
      }
      iVar7 = 0;
      if (iVar6 != 0) {
        do {
          iVar6 = iVar6 >> 1;
          iVar7 = iVar7 + 1;
        } while (iVar6 != 0);
        if (0xb < iVar7) {
          puVar1 = (undefined4 *)*piVar5;
          puVar1[5] = 6;
          (*(code *)*puVar1)(piVar5);
        }
      }
      if (*(int *)(iVar2 + 0xc) == 0) {
        iVar6 = *(int *)(iVar2 + 0x4c + *(int *)(iVar4 + 0x14) * 4);
        FUN_006a3600(*(undefined4 *)(iVar6 + iVar7 * 4),(int)*(char *)(iVar6 + 0x400 + iVar7));
      }
      else {
        iVar6 = *(int *)(iVar2 + 0x5c + *(int *)(iVar4 + 0x14) * 4);
        *(int *)(iVar6 + iVar7 * 4) = *(int *)(iVar6 + iVar7 * 4) + 1;
      }
      if (iVar7 != 0) {
        FUN_006a3600(param_1,iVar7);
      }
      local_8 = local_8 + 1;
      local_c = local_c + 1;
    } while (local_8 < piVar5[0x46]);
  }
  puVar1 = (undefined4 *)piVar5[6];
  iVar6 = piVar5[0x32];
  *puVar1 = *(undefined4 *)(iVar2 + 0x10);
  puVar1[1] = *(undefined4 *)(iVar2 + 0x14);
  if (iVar6 != 0) {
    if (*(int *)(iVar2 + 0x44) == 0) {
      *(int *)(iVar2 + 0x44) = iVar6;
      *(uint *)(iVar2 + 0x48) = *(int *)(iVar2 + 0x48) + 1U & 7;
    }
    *(int *)(iVar2 + 0x44) = *(int *)(iVar2 + 0x44) + -1;
  }
  return 1;
}

