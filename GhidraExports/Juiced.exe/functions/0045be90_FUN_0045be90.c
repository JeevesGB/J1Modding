// FUN_0045be90 at 0045be90

undefined4 __thiscall FUN_0045be90(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int unaff_EBP;
  int unaff_ESI;
  int *piVar8;
  bool bVar9;
  int local_14;
  undefined4 uStack_10;
  
  local_14 = param_1;
  FUN_005a5d80(param_2);
  iVar2 = DAT_00727c20;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  if (((*(int *)(*(int *)(iVar2 + 4) + 0x634) == 0) &&
      (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) == 4)) && (DAT_0075df6c == 0)) {
    FUN_00429e20();
    FUN_005a7f40(1);
    *(undefined4 *)(*(int *)(DAT_00727c20 + 4) + 0x634) = 1;
  }
  iVar2 = FUN_005a9910(&DAT_006ee37c);
  *(int *)(param_1 + 0x14) = iVar2;
  *(undefined4 *)(iVar2 + 0x58) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x178) = 1;
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar9 = DAT_0075e73c != 0;
  if (bVar9) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar3 + 4))(0xc,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar9) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0045b560();
  }
  *(undefined4 *)(unaff_EBP + 0x10) = uVar4;
  uVar4 = FUN_005a9910(&DAT_006ef8e4);
  iVar2 = SUB_0075dc74;
  *(undefined4 *)(unaff_EBP + 0x24) = uVar4;
  (**(code **)(**(int **)(iVar2 + 4) + 0x34))(1);
  iVar2 = DAT_0075df6c;
  bVar9 = DAT_0075df6c != 0;
  *(undefined4 *)(unaff_EBP + 0x18) = 0xffffffff;
  *(undefined4 *)(unaff_EBP + 0x28) = 0;
  *(undefined4 *)(unaff_EBP + 0xc) = 1;
  *(undefined4 *)(unaff_EBP + 0x138) = 0;
  *(undefined4 *)(unaff_EBP + 0x13c) = 0;
  if ((bVar9) && (*(int *)(iVar2 + 0xc) == 0)) {
    FUN_005aa0c0(&DAT_00764b90);
    piVar8 = *(int **)(param_2 + 0x5c);
    if (piVar8 != *(int **)(param_2 + 0x60)) {
      do {
        iVar2 = *piVar8;
        iVar5 = FUN_005cbe06(iVar2 + 0x38,&DAT_006ef8e4);
        if (iVar5 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar8 = piVar8 + 1;
        unaff_EBP = unaff_ESI;
      } while (piVar8 != *(int **)(param_2 + 0x60));
    }
    piVar8 = *(int **)(param_2 + 0x5c);
    if (piVar8 != *(int **)(param_2 + 0x60)) {
      do {
        iVar2 = *piVar8;
        iVar5 = FUN_005cbe06(iVar2 + 0x38,"sel_text");
        if (iVar5 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar8 = piVar8 + 1;
        unaff_EBP = unaff_ESI;
      } while (piVar8 != *(int **)(param_2 + 0x60));
    }
    piVar8 = *(int **)(param_2 + 0x5c);
    iVar2 = DAT_0075df6c;
    if (piVar8 != *(int **)(param_2 + 0x60)) {
      do {
        iVar2 = *piVar8;
        iVar5 = FUN_005cbe06(iVar2 + 0x38,"selecta");
        if (iVar5 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar8 = piVar8 + 1;
        iVar2 = DAT_0075df6c;
        unaff_EBP = unaff_ESI;
      } while (piVar8 != *(int **)(param_2 + 0x60));
    }
  }
  if (*DAT_00766e30 != '\0') {
    puVar3 = &DAT_00766e30;
    do {
      FUN_005a89d0(*(undefined4 *)(param_2 + 0x40),puVar3[1]);
      puVar1 = puVar3 + 10;
      puVar3 = puVar3 + 10;
      iVar2 = DAT_0075df6c;
    } while (*(char *)*puVar1 != '\0');
  }
  iVar6 = SUB_0075dc74;
  iVar5 = *(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4);
  if (((iVar5 != 1) && (iVar5 != 0)) &&
     ((iVar5 != 6 && (((iVar5 != 4 && (iVar5 != 3)) && (iVar5 != 2)))))) {
    *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x68) = 3;
    *(undefined4 *)(*(int *)(iVar6 + 0x6c) + 0x50) = 3;
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) {
      thunk_FUN_01059c40();
      iVar6 = SUB_0075dc74;
      iVar2 = DAT_0075df6c;
    }
  }
  iVar5 = *(int *)(*(int *)(iVar6 + 0x6c) + 4);
  if (((iVar5 == 4) || (iVar5 == 3)) || ((iVar5 == 1 || ((iVar5 == 0 || (iVar5 == 2)))))) {
    *(undefined4 *)(*(int *)(iVar6 + 100) + 0x6c) = 0;
    *(undefined4 *)(*(int *)(iVar6 + 0x6c) + 0x5c) = 0;
  }
  else if (iVar5 == 6) {
    *(undefined4 *)(*(int *)(iVar6 + 100) + 0x6c) = 3;
    *(undefined4 *)(*(int *)(iVar6 + 0x6c) + 0x5c) = 3;
  }
  else {
    *(undefined4 *)(*(int *)(iVar6 + 100) + 0x6c) = 5;
    *(undefined4 *)(*(int *)(iVar6 + 0x6c) + 0x5c) = 5;
  }
  *(undefined4 *)(*(int *)(iVar6 + 100) + 100) = 0x40400000;
  *(undefined4 *)(*(int *)(iVar6 + 0x6c) + 0x60) = 0x40400000;
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) {
    DAT_0075dfcc = 3;
    FUN_00598f30(0xfffffffe,&stack0xffffffe4,8,1);
    iVar6 = SUB_0075dc74;
    iVar2 = DAT_0075df6c;
  }
  if (*(int *)(*(int *)(iVar6 + 0x6c) + 4) == 4) {
    uVar4 = 1;
  }
  else {
    uVar7 = _rand();
    iVar6 = SUB_0075dc74;
    iVar2 = DAT_0075df6c;
    if (uVar7 % 3 == 1) {
      uVar4 = 2;
    }
    else if (uVar7 % 3 == 2) {
      uVar4 = 3;
    }
    else {
      uVar4 = 1;
    }
  }
  *(undefined4 *)(*(int *)(iVar6 + 0x6c) + 0x6c) = uVar4;
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) {
    local_14 = CONCAT31(local_14._1_3_,6);
    DAT_0075dfc4 = uVar4;
    uStack_10 = uVar4;
    FUN_00598f30(0xfffffffe,&local_14,8,1);
    iVar6 = SUB_0075dc74;
    iVar2 = DAT_0075df6c;
  }
  *(undefined4 *)(*(int *)(iVar6 + 0x6c) + 0x70) = 1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) {
    DAT_0075dfc8 = 1;
    local_14 = CONCAT31(local_14._1_3_,7);
    uStack_10 = 1;
    FUN_00598f30(0xfffffffe,&local_14,8,1);
  }
  piVar8 = *(int **)(param_2 + 0x5c);
  if (piVar8 == *(int **)(param_2 + 0x60)) {
    *(undefined4 *)(unaff_EBP + 0x1c) = 0xffffffff;
    return 1;
  }
  do {
    iVar2 = *piVar8;
    iVar5 = FUN_005ca650(iVar2 + 0x38,"LOCKED");
    if (iVar5 != 0) {
      *(undefined4 *)(iVar2 + 0x58) = 1;
    }
    piVar8 = piVar8 + 1;
  } while (piVar8 != *(int **)(param_2 + 0x60));
  *(undefined4 *)(unaff_ESI + 0x1c) = 0xffffffff;
  return 1;
}

