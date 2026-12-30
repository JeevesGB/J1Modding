// FUN_0047b2b0 at 0047b2b0

undefined4 __thiscall FUN_0047b2b0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iStack_10;
  
  FUN_005a5d80(param_2);
  if (DAT_0075df5c != (int *)0x0) {
    (**(code **)(*DAT_0075df5c + 0x14))();
  }
  iVar2 = thunk_FUN_01065110();
  piVar5 = DAT_0075e024;
  if (((iVar2 == 0) && (DAT_0075e020 != (int *)0x0)) && (DAT_0075e024 != (int *)0x0)) {
    piVar1 = DAT_0075e020 + 5;
    if (DAT_0075e020[6] - DAT_0075e020[5] >> 2 == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      (**(code **)(*DAT_0075e020 + 0x2c))(*(undefined4 *)*piVar1);
      uVar3 = *(undefined4 *)*piVar1;
    }
    (**(code **)(*piVar5 + 0x18))(uVar3);
  }
  *(undefined4 *)(param_1 + 0xc) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar2 = FUN_005a9910("FRIEND_NAME_TITLE");
  if (iVar2 != 0) {
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
  }
  iVar2 = FUN_005a9910("WON_LABEL");
  if (iVar2 != 0) {
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
  }
  iVar2 = FUN_005a9910("LOST_LABEL");
  if (iVar2 != 0) {
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
  }
  piVar5 = *(int **)(param_2 + 0x5c);
  if (piVar5 != *(int **)(param_2 + 0x60)) {
    do {
      iVar2 = *piVar5;
      iVar4 = FUN_005cbe06(iVar2 + 0x38,"PLAYING_TITLE");
      if (iVar4 == 0) {
        *(undefined4 *)(iVar2 + 0x58) = 1;
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(param_2 + 0x60));
  }
  piVar5 = *(int **)(param_2 + 0x5c);
  if (piVar5 != *(int **)(param_2 + 0x60)) {
    do {
      iVar2 = *piVar5;
      iVar4 = FUN_005cbe06(iVar2 + 0x38,"COUNTDOWNBOX");
      if (iVar4 == 0) {
        *(undefined4 *)(iVar2 + 0x58) = 1;
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(param_2 + 0x60));
  }
  iVar2 = FUN_005a9910("FRIENDS_LIST_EMPTY");
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x128) = 1;
  }
  piVar5 = *(int **)(param_2 + 0x5c);
  if (piVar5 != *(int **)(param_2 + 0x60)) {
    do {
      iVar2 = *piVar5;
      iVar4 = FUN_005cbe06(iVar2 + 0x38,"FRIENDS_LIST_EMPTY");
      if (iVar4 == 0) {
        *(undefined4 *)(iVar2 + 0x58) = 1;
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(param_2 + 0x60));
  }
  FUN_004094b0();
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
  } while (*(short *)(&DAT_006f20c4 + iVar2 * 2) != 0);
  FUN_00429880(&DAT_006f20c4);
  FUN_00429880(DAT_00765090);
  iVar2 = FUN_005a9910("CAN_JOIN");
  if (iVar2 != 0) {
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
  }
  piVar5 = *(int **)(param_2 + 0x5c);
  if (piVar5 != *(int **)(param_2 + 0x60)) {
    do {
      iVar2 = *piVar5;
      iVar4 = FUN_005cbe06(iVar2 + 0x38,"GAME_INFO_TEXT");
      if (iVar4 == 0) {
        *(undefined4 *)(iVar2 + 0x58) = 1;
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(param_2 + 0x60));
  }
  piVar5 = *(int **)(param_2 + 0x5c);
  if (piVar5 != *(int **)(param_2 + 0x60)) {
    do {
      iVar2 = *piVar5;
      iVar4 = FUN_005cbe06(iVar2 + 0x38,"GAME_INFO_BUT");
      if (iVar4 == 0) {
        *(undefined4 *)(iVar2 + 0x58) = 1;
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(param_2 + 0x60));
  }
  iVar2 = FUN_005a9910("GAME_INFO_TEXT");
  if (iVar2 != 0) {
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
  }
  iVar2 = FUN_005a9910("PERCENT");
  if (iVar2 != 0) {
    FUN_0049a580();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
  }
  FUN_0047aa60(param_1,param_2);
  DAT_0075de88 = 0;
  if (iStack_10 != 0) {
    FUN_0059ade0();
  }
  return 1;
}

