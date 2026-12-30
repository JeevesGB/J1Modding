// FUN_0046ea40 at 0046ea40

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_0046ea40(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_24 [32];
  undefined4 local_4;
  
  iVar4 = param_2;
  local_4 = DAT_0070374c;
  FUN_005a5d80(param_2);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  piVar1 = *(int **)(param_2 + 0x5c);
  DAT_0075de50 = 0;
  if (piVar1 != *(int **)(param_2 + 0x60)) {
    do {
      iVar5 = *piVar1;
      piVar1 = piVar1 + 1;
      *(undefined4 *)(iVar5 + 0x58) = 0;
    } while (piVar1 != *(int **)(param_2 + 0x60));
  }
  if ((DAT_0075df6c == 0) || (*(int *)(DAT_0075df6c + 0xc) == 0)) {
    piVar1 = *(int **)(param_2 + 0x5c);
    if (piVar1 != *(int **)(param_2 + 0x60)) {
      do {
        iVar5 = *piVar1;
        iVar2 = FUN_005cbe06(iVar5 + 0x38,"clienttext");
        if (iVar2 == 0) {
          *(undefined4 *)(iVar5 + 0x58) = 1;
        }
        piVar1 = piVar1 + 1;
      } while (piVar1 != *(int **)(param_2 + 0x60));
    }
    piVar1 = *(int **)(param_2 + 0x5c);
    if (piVar1 != *(int **)(param_2 + 0x60)) {
      do {
        iVar5 = *piVar1;
        iVar2 = FUN_005cbe06(iVar5 + 0x38,"SELECTA");
        if (iVar2 == 0) {
          *(undefined4 *)(iVar5 + 0x58) = 1;
        }
        piVar1 = piVar1 + 1;
      } while (piVar1 != *(int **)(param_2 + 0x60));
    }
    piVar1 = *(int **)(param_2 + 0x5c);
    if (piVar1 != *(int **)(param_2 + 0x60)) {
      do {
        iVar5 = *piVar1;
        iVar2 = FUN_005cbe06(iVar5 + 0x38,"SEL_TEXT");
        if (iVar2 == 0) {
          *(undefined4 *)(iVar5 + 0x58) = 1;
        }
        piVar1 = piVar1 + 1;
      } while (piVar1 != *(int **)(param_2 + 0x60));
    }
  }
  else {
    piVar1 = *(int **)(param_2 + 0x5c);
    if (piVar1 != *(int **)(param_2 + 0x60)) {
      do {
        iVar5 = *piVar1;
        iVar2 = FUN_005cbe06(iVar5 + 0x38,"clienttext");
        if (iVar2 == 0) {
          *(undefined4 *)(iVar5 + 0x58) = 1;
        }
        piVar1 = piVar1 + 1;
      } while (piVar1 != *(int **)(param_2 + 0x60));
    }
  }
  if (DAT_0075df64 == 0) {
    piVar1 = *(int **)(param_2 + 0x5c);
    if (piVar1 != *(int **)(param_2 + 0x60)) {
      do {
        iVar5 = *piVar1;
        iVar2 = FUN_005cbe06(iVar5 + 0x38,"FRIENDS_BUT");
        if (iVar2 == 0) {
          *(undefined4 *)(iVar5 + 0x58) = 1;
        }
        piVar1 = piVar1 + 1;
      } while (piVar1 != *(int **)(param_2 + 0x60));
    }
    piVar1 = *(int **)(param_2 + 0x5c);
    if (piVar1 != *(int **)(param_2 + 0x60)) {
      do {
        iVar5 = *piVar1;
        iVar2 = FUN_005cbe06(iVar5 + 0x38,"FRIENDS_TEXT");
        if (iVar2 == 0) {
          *(undefined4 *)(iVar5 + 0x58) = 1;
        }
        piVar1 = piVar1 + 1;
      } while (piVar1 != *(int **)(param_2 + 0x60));
    }
    piVar1 = *(int **)(param_2 + 0x5c);
    if (piVar1 != *(int **)(param_2 + 0x60)) {
      do {
        iVar5 = *piVar1;
        iVar2 = FUN_005cbe06(iVar5 + 0x38,"PLAYERS_BUT");
        if (iVar2 == 0) {
          *(undefined4 *)(iVar5 + 0x58) = 1;
        }
        piVar1 = piVar1 + 1;
      } while (piVar1 != *(int **)(param_2 + 0x60));
    }
    piVar1 = *(int **)(param_2 + 0x5c);
    if (piVar1 != *(int **)(param_2 + 0x60)) {
      do {
        iVar5 = *piVar1;
        iVar2 = FUN_005cbe06(iVar5 + 0x38,"PLAYERS_TEXT");
        if (iVar2 == 0) {
          *(undefined4 *)(iVar5 + 0x58) = 1;
        }
        piVar1 = piVar1 + 1;
      } while (piVar1 != *(int **)(param_2 + 0x60));
    }
    iVar5 = 1;
    param_2 = 6;
    do {
      FUN_0059c000("RATING%d",iVar5);
      piVar1 = *(int **)(iVar4 + 0x5c);
      if (piVar1 != *(int **)(iVar4 + 0x60)) {
        do {
          iVar2 = *piVar1;
          iVar3 = FUN_005cbe06(iVar2 + 0x38,auStack_24);
          if (iVar3 == 0) {
            *(undefined4 *)(iVar2 + 0x58) = 1;
          }
          piVar1 = piVar1 + 1;
        } while (piVar1 != *(int **)(iVar4 + 0x60));
      }
      FUN_0059c000("RATING_LABEL%d",iVar5);
      piVar1 = *(int **)(iVar4 + 0x5c);
      if (piVar1 != *(int **)(iVar4 + 0x60)) {
        do {
          iVar2 = *piVar1;
          iVar3 = FUN_005cbe06(iVar2 + 0x38,auStack_24);
          if (iVar3 == 0) {
            *(undefined4 *)(iVar2 + 0x58) = 1;
          }
          piVar1 = piVar1 + 1;
        } while (piVar1 != *(int **)(iVar4 + 0x60));
      }
      iVar5 = iVar5 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  thunk_FUN_0105bb20();
  DAT_0075de4c = 0;
  if ((DAT_0075e010 != 0) &&
     (iVar4 = DAT_007691b4 - DAT_007691b0 >> 0x1f, uVar6 = 0,
     (DAT_007691b4 - DAT_007691b0) / 0x208 + iVar4 != iVar4)) {
    do {
      iVar4 = FUN_004edd90();
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x28) = 0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208));
  }
  return 1;
}

