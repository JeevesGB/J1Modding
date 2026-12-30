// FUN_006a5120 at 006a5120

void FUN_006a5120(int param_1,int param_2,uint *param_3,uint param_4,int param_5,uint *param_6,
                 uint param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x15c);
  if (*param_3 < param_4) {
    while (*param_6 < param_7) {
      uVar4 = param_4 - *param_3;
      uVar9 = *(int *)(param_1 + 0xf4) - *(int *)(iVar1 + 0x34);
      if (uVar4 <= uVar9) {
        uVar9 = uVar4;
      }
      (**(code **)(*(int *)(param_1 + 0x168) + 4))
                (param_1,param_2 + *param_3 * 4,iVar1 + 8,*(undefined4 *)(iVar1 + 0x34),uVar9);
      iVar7 = *(int *)(iVar1 + 0x34);
      *param_3 = *param_3 + uVar9;
      iVar7 = iVar7 + uVar9;
      iVar6 = *(int *)(iVar1 + 0x30) - uVar9;
      *(int *)(iVar1 + 0x34) = iVar7;
      *(int *)(iVar1 + 0x30) = iVar6;
      if ((iVar6 == 0) && (iVar7 < *(int *)(param_1 + 0xf4))) {
        local_8 = 0;
        if (0 < *(int *)(param_1 + 0x3c)) {
          local_c = (undefined4 *)(iVar1 + 8);
          do {
            iVar7 = *(int *)(param_1 + 0xf4);
            iVar6 = *(int *)(iVar1 + 0x34);
            uVar2 = *(undefined4 *)(param_1 + 0x1c);
            uVar3 = *local_c;
            if (iVar6 < iVar7) {
              iVar5 = iVar6 + -1;
              do {
                FUN_00674a60(uVar3,iVar5,uVar3,iVar6,1,uVar2);
                iVar6 = iVar6 + 1;
              } while (iVar6 < iVar7);
            }
            local_c = local_c + 1;
            local_8 = local_8 + 1;
          } while (local_8 < *(int *)(param_1 + 0x3c));
        }
        *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 0xf4);
      }
      if (*(int *)(iVar1 + 0x34) == *(int *)(param_1 + 0xf4)) {
        (**(code **)(*(int *)(param_1 + 0x16c) + 4))(param_1,iVar1 + 8,0,param_5,*param_6);
        uVar9 = *param_6;
        *(undefined4 *)(iVar1 + 0x34) = 0;
        *param_6 = uVar9 + 1;
      }
      if ((*(int *)(iVar1 + 0x30) == 0) && (*param_6 < param_7)) {
        local_8 = 0;
        if (0 < *(int *)(param_1 + 0x3c)) {
          piVar8 = (int *)(*(int *)(param_1 + 0x44) + 0xc);
          do {
            iVar7 = *param_6 * *piVar8;
            iVar6 = *piVar8 * param_7;
            iVar1 = piVar8[4];
            uVar2 = *(undefined4 *)(param_5 + local_8 * 4);
            if (iVar7 < iVar6) {
              iVar5 = iVar7 + -1;
              do {
                FUN_00674a60(uVar2,iVar5,uVar2,iVar7,1,iVar1 << 3);
                iVar7 = iVar7 + 1;
              } while (iVar7 < iVar6);
            }
            local_8 = local_8 + 1;
            piVar8 = piVar8 + 0x15;
          } while (local_8 < *(int *)(param_1 + 0x3c));
        }
        *param_6 = param_7;
        return;
      }
      if (param_4 <= *param_3) {
        return;
      }
    }
  }
  return;
}

