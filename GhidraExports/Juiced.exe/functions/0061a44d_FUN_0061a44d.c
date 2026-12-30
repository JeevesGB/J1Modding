// FUN_0061a44d at 0061a44d

int FUN_0061a44d(uint param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  local_8 = *(undefined4 *)(param_2 + 0x40);
  iVar4 = 0;
  iVar6 = 0;
  uVar1 = FUN_00616925(param_1,&local_8,&param_1);
  *(undefined4 *)(iVar2 + 0x14) = uVar1;
  if (*(int *)(*(int *)(iVar2 + 0x2c) + 0x28) == 0) {
    iVar6 = FUN_005f890c(0x50);
    if (iVar6 != 0) {
      iVar4 = FUN_00648ccb();
    }
    if (iVar4 != 0) {
      iVar6 = (**(code **)(**(int **)(*(int *)(iVar2 + 0x2c) + 0x20) + 4))();
      *(int *)(iVar4 + 0x10) = iVar6;
      if (iVar6 != 0) {
        puVar5 = *(undefined4 **)(iVar2 + 0x38);
        puVar7 = (undefined4 *)(iVar4 + 0x30);
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar7 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar7 = puVar7 + 1;
        }
        uVar8 = 0;
        if (param_1 != 0) {
          do {
            iVar2 = FUN_005f890c(0x14);
            if (iVar2 == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = FUN_0064840b();
            }
            if (iVar2 == 0) goto LAB_0061a54b;
            iVar6 = FUN_005f890c(0x40);
            if (iVar6 == 0) {
              iVar6 = 0;
            }
            else {
              iVar6 = FUN_00648dd2();
            }
            if (iVar6 == 0) goto LAB_0061a54b;
            *(int *)(iVar2 + 8) = iVar6;
            uVar8 = uVar8 + 1;
            *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar4 + 0x20);
            *(int *)(iVar4 + 0x20) = iVar2;
          } while (uVar8 < param_1);
        }
        iVar2 = param_2;
        local_c = *(undefined4 *)(iVar4 + 0x20);
        iVar6 = FUN_00616a5e(&local_c,*(undefined4 *)(*(int *)(param_2 + 0x2c) + 0x20),iVar4 + 0x14,
                             iVar4 + 0x18);
        if (iVar6 < 0) {
          return iVar6;
        }
        *(int *)(*(int *)(iVar2 + 0x2c) + 0x28) = iVar4;
        goto LAB_0061a53b;
      }
    }
LAB_0061a54b:
    iVar2 = -0x7ff8fff2;
  }
  else {
LAB_0061a53b:
    iVar4 = *(int *)(*(int *)(iVar2 + 0x2c) + 0x28);
    if (*(int *)(iVar4 + 4) == 0xd) {
      while (((iVar3 = iVar4, *(int *)(iVar3 + 0x1c) == 0 &&
              (iVar4 = *(int *)(iVar3 + 0x20), iVar4 != 0)) && (*(int *)(iVar4 + 4) == 1))) {
        iVar4 = *(int *)(iVar4 + 8);
        if ((iVar4 == 0) || (*(int *)(iVar4 + 4) != 0xd)) break;
      }
      if ((*(int *)(iVar3 + 0x1c) == 0) &&
         ((iVar4 = *(int *)(iVar3 + 0x20), iVar4 != 0 && (*(int *)(iVar4 + 4) == 1)))) {
        *(int *)(iVar2 + 0x1c) = iVar4;
        return iVar6;
      }
    }
    iVar2 = -0x7fffbffb;
  }
  return iVar2;
}

