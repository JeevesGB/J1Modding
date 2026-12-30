// FUN_0046cca0 at 0046cca0

undefined4 __thiscall FUN_0046cca0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int unaff_EBP;
  int *piVar8;
  int *piVar9;
  int iVar10;
  
  FUN_005a5d80(param_2);
  iVar3 = SUB_0075dc74;
  piVar9 = (int *)(SUB_0075dc74 + 0x84);
  (**(code **)(**(int **)(SUB_0075dc74 + 4) + 0x34))(1);
  *(undefined4 *)(*(int *)(iVar3 + 0x88) + 0x784) = *(undefined4 *)(*piVar9 + 0x784);
  uVar4 = FUN_005a9910("CAR3D");
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  uVar4 = FUN_005a9910("CAR3D2");
  *(undefined4 *)(param_1 + 0x18) = uVar4;
  uVar4 = FUN_005a9910("CARNAME");
  *(undefined4 *)(param_1 + 0x24) = uVar4;
  uVar4 = FUN_005a9910("CARNAME2");
  *(undefined4 *)(param_1 + 0x28) = uVar4;
  uVar4 = FUN_005a9910("READY1");
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  uVar4 = FUN_005a9910("READY2");
  *(undefined4 *)(param_1 + 0x30) = uVar4;
  uVar4 = FUN_005a9910("CARLOGO");
  *(undefined4 *)(param_1 + 0x1c) = uVar4;
  uVar4 = FUN_005a9910("CARLOGO2");
  *(undefined4 *)(param_1 + 0x20) = uVar4;
  iVar10 = SUB_0075dc74;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(int *)(param_1 + 0x4c) = *(int *)(iVar10 + 100) + 0x40;
  *(int *)(param_1 + 0x50) = *(int *)(iVar10 + 0x68) + 0x40;
  *(undefined4 *)(*piVar9 + 0x780) = 0;
  iVar6 = *(int *)(*piVar9 + 0x780);
  *(int *)(param_1 + 0x34) = iVar6;
  iVar10 = *piVar9;
  for (iVar7 = *(int *)(*(int *)(SUB_0075dc74 + 0x8c) + 0x52f0 +
                       *(int *)(iVar10 + (iVar6 + *(int *)(iVar10 + 0x784) * 0x3c) * 4) * 4);
      iVar7 != 0;
      iVar7 = *(int *)(*(int *)(SUB_0075dc74 + 0x8c) + 0x52f0 +
                      *(int *)(iVar10 + (iVar6 + iVar7) * 4) * 4)) {
    *(int *)(iVar10 + 0x780) = *(int *)(iVar10 + 0x780) + 1;
    iVar6 = *(int *)(*piVar9 + 0x780);
    *(int *)(param_1 + 0x34) = iVar6;
    iVar10 = *piVar9;
    iVar7 = *(int *)(iVar10 + 0x784) * 0x3c;
    if (*(int *)(iVar10 + (iVar7 + iVar6) * 4) == 0) {
      *(undefined4 *)(*piVar9 + 0x780) = 0;
      iVar6 = *(int *)(*piVar9 + 0x780);
      *(int *)(param_1 + 0x34) = iVar6;
      break;
    }
  }
  iVar10 = SUB_0075dc74;
  puVar5 = (undefined4 *)**(int **)(param_1 + 0x4c);
  puVar1 = (undefined4 *)(*(int **)(param_1 + 0x4c))[1];
  if (puVar5 != puVar1) {
    iVar7 = 0;
    do {
      if (**(int **)*puVar5 == *(int *)(*piVar9 + (iVar6 + *(int *)(*piVar9 + 0x784) * 0x3c) * 4))
      goto LAB_0046ce6a;
      puVar5 = puVar5 + 1;
      iVar7 = iVar7 + 1;
    } while (puVar5 != puVar1);
  }
  iVar7 = 0;
LAB_0046ce6a:
  *(int *)(param_1 + 0x3c) = iVar7;
  *(undefined4 *)(*(int *)(iVar3 + 0x88) + 0x780) = 0;
  iVar7 = *(int *)(*(int *)(iVar3 + 0x88) + 0x780);
  *(int *)(param_1 + 0x38) = iVar7;
  iVar6 = *(int *)(iVar3 + 0x88);
  iVar7 = *(int *)(*(int *)(iVar10 + 0x8c) + 0x52f0 +
                  *(int *)(iVar6 + (iVar7 + *(int *)(*piVar9 + 0x784) * 0x3c) * 4) * 4);
  while (iVar7 != 0) {
    *(int *)(iVar6 + 0x780) = *(int *)(iVar6 + 0x780) + 1;
    iVar7 = *(int *)(*(int *)(iVar3 + 0x88) + 0x780);
    *(int *)(param_1 + 0x38) = iVar7;
    iVar6 = *(int *)(iVar3 + 0x88);
    iVar2 = *(int *)(*piVar9 + 0x784) * 0x3c;
    if (*(int *)(iVar6 + (iVar7 + iVar2) * 4) == 0) {
      *(undefined4 *)(*(int *)(iVar3 + 0x88) + 0x780) = 0;
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(*(int *)(iVar3 + 0x88) + 0x780);
      break;
    }
    iVar7 = *(int *)(*(int *)(iVar10 + 0x8c) + 0x52f0 +
                    *(int *)(iVar6 + (*(int *)(param_1 + 0x38) + iVar2) * 4) * 4);
  }
  puVar5 = (undefined4 *)**(int **)(param_1 + 0x50);
  puVar1 = (undefined4 *)(*(int **)(param_1 + 0x50))[1];
  iVar10 = 0;
  if (puVar5 != puVar1) {
    do {
      if (**(int **)*puVar5 ==
          *(int *)(*(int *)(iVar3 + 0x88) +
                  (*(int *)(param_1 + 0x38) + *(int *)(*piVar9 + 0x784) * 0x3c) * 4))
      goto LAB_0046cf7a;
      iVar10 = iVar10 + 1;
      puVar5 = puVar5 + 1;
    } while (puVar5 != puVar1);
  }
  iVar10 = 0;
LAB_0046cf7a:
  *(int *)(param_1 + 0x40) = iVar10;
  FUN_0048e780();
  thunk_FUN_01067950();
  FUN_0048e500();
  FUN_0048e780();
  thunk_FUN_01067950();
  FUN_0048e500();
  puVar5 = (undefined4 *)FUN_0059af90();
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar10 = (**(code **)(*(int *)*puVar5 + 4))(0x50,8);
  if (iVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (unaff_EBP != 0) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar10 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = thunk_FUN_0106b570(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x24),
                               *(undefined4 *)(param_1 + 0x1c),0,1,1,0x3f333333,1);
  }
  iVar10 = 0x4016cbe4;
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  FUN_00459f30(uVar4,*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x3c),0x4016cbe4,
               0x3ecccccd,1);
  puVar5 = (undefined4 *)FUN_0059af90();
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar7 = (**(code **)(*(int *)*puVar5 + 4))(0x50,8);
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (iVar10 != 0) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar7 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = thunk_FUN_0106b570(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x28),
                               *(undefined4 *)(param_1 + 0x20),0,1,1,0x3f333333,1);
  }
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  FUN_00459f30(uVar4,*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x40),0x4016cbe4,
               0x3ecccccd,1);
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  uVar4 = FUN_005a9910("CARFADE1");
  *(undefined4 *)(param_1 + 0x5c) = uVar4;
  uVar4 = FUN_005a9910("CARFADE2");
  *(undefined4 *)(param_1 + 0x60) = uVar4;
  uVar4 = FUN_005a9910("PLAYER2COVER");
  *(undefined4 *)(param_1 + 0x6c) = uVar4;
  uVar4 = FUN_005a9910("PLAYER2LOGO");
  *(undefined4 *)(param_1 + 0x70) = uVar4;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  piVar8 = *(int **)(param_2 + 0x5c);
  if (piVar8 != *(int **)(param_2 + 0x60)) {
    do {
      iVar10 = *piVar8;
      iVar7 = FUN_005ca650(iVar10 + 0x38,"MODDING");
      if (iVar7 != 0) {
        *(undefined4 *)(iVar10 + 0x58) = 1;
      }
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)(param_2 + 0x60));
  }
  if ((*(int *)(*(int *)(SUB_0075dc74 + 0x8c) + 0x52f0 +
               *(int *)(*piVar9 + (*(int *)(param_1 + 0x34) + *(int *)(*piVar9 + 0x784) * 0x3c) * 4)
               * 4) == 0) &&
     (piVar8 = *(int **)(param_2 + 0x5c), piVar8 != *(int **)(param_2 + 0x60))) {
    do {
      iVar10 = *piVar8;
      iVar7 = FUN_005cbe06(iVar10 + 0x38,"Locked1");
      if (iVar7 == 0) {
        *(undefined4 *)(iVar10 + 0x58) = 1;
      }
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)(param_2 + 0x60));
  }
  if ((*(int *)(*(int *)(SUB_0075dc74 + 0x8c) + 0x52f0 +
               *(int *)(*(int *)(iVar3 + 0x88) +
                       (*(int *)(param_1 + 0x38) + *(int *)(*piVar9 + 0x784) * 0x3c) * 4) * 4) == 0)
     && (piVar9 = *(int **)(param_2 + 0x5c), piVar9 != *(int **)(param_2 + 0x60))) {
    do {
      iVar10 = *piVar9;
      iVar7 = FUN_005cbe06(iVar10 + 0x38,"Locked2");
      if (iVar7 == 0) {
        *(undefined4 *)(iVar10 + 0x58) = 1;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != *(int **)(param_2 + 0x60));
  }
  return 1;
}

