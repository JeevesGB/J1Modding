// FUN_005a6fd0 at 005a6fd0

int FUN_005a6fd0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0x10);
  if (piVar3 == *(int **)(param_1 + 0x14)) {
LAB_005a7002:
    if (param_3 != 0) {
      FUN_0059ade0();
    }
    return 0;
  }
  while( true ) {
    iVar1 = *piVar3;
    iVar2 = FUN_005cbe06(iVar1);
    if (iVar2 == 0) break;
    piVar3 = piVar3 + 1;
    if (piVar3 == *(int **)(param_1 + 0x14)) goto LAB_005a7002;
  }
  FUN_005a9f20();
  piVar3 = *(int **)(iVar1 + 0x5c);
  if (piVar3 != *(int **)(iVar1 + 0x60)) {
    do {
      iVar2 = *piVar3;
      piVar3 = piVar3 + 1;
      *(undefined4 *)(iVar2 + 0x58) = 0;
    } while (piVar3 != *(int **)(iVar1 + 0x60));
  }
  switch(param_2) {
  case 0:
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"MSG_CANCEL");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"MSG_CONTINUE");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"MSG_CONTINUE_ICON");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,"MSG_MENU");
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"PROGRESS_BAR");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"PROGRESS_BDR");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,&DAT_006f1fb4);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,"BACK_");
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,"MSG_BOTTOMPANEL");
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,"MSG_ANI");
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,&DAT_006fcd9c);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
    break;
  case 1:
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"MSG_CANCEL");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,"MSG_MENU");
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"PROGRESS_BAR");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"PROGRESS_BDR");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,&DAT_006f22ac);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,"BACK_");
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,"MSG_BOTTOMPANEL");
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,"MSG_ANI");
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,&DAT_006fcd9c);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    *(undefined4 *)(param_1 + 0x4c) = 1;
    break;
  case 2:
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"MSG_CANCEL");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,"MSG_MENU");
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"PROGRESS_BAR");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"PROGRESS_BDR");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,&DAT_006f22ac);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,"BACK_");
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,"MSG_BOTTOMPANEL");
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,"MSG_ANI");
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,&DAT_006fcd9c);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
    break;
  case 3:
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"MSG_CANCEL");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"MSG_CONTINUE");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"MSG_CONTINUE_ICON");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"PROGRESS_BAR");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"PROGRESS_BDR");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"SEL_TEXT2");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"SEL_RECOVERY");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,&DAT_006fcd9c);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    *(undefined4 *)(param_1 + 0x4c) = 1;
    break;
  case 4:
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"MSG_CANCEL");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"MSG_CONTINUE");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"MSG_CONTINUE_ICON");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"PROGRESS_BAR");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"PROGRESS_BDR");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"SEL_TEXT2");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"SEL_RECOVERY");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,&DAT_006fcd9c);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
    break;
  case 5:
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"MSG_CANCEL");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"MSG_CONTINUE");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"MSG_CONTINUE_ICON");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,"MSG_MENU");
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,&DAT_006f22ac);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,"BACK_");
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,"MSG_BOTTOMPANEL");
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,"MSG_ANI");
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,&DAT_006fcd9c);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    iVar2 = FUN_005a9910("PROGRESS_BAR");
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xec) = 0;
      *(undefined4 *)(iVar2 + 0xf0) = 0;
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
    break;
  case 6:
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"MSG_CANCEL");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"MSG_CONTINUE");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"MSG_CONTINUE_ICON");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,"MSG_MENU");
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"PROGRESS_BAR");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005cbe06(iVar2 + 0x38,"PROGRESS_BDR");
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,&DAT_006f1fb4);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,"BACK_");
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,"MSG_BOTTOMPANEL");
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    piVar3 = *(int **)(iVar1 + 0x5c);
    if (piVar3 != *(int **)(iVar1 + 0x60)) {
      do {
        iVar2 = *piVar3;
        iVar4 = FUN_005ca650(iVar2 + 0x38,"MSG_ANI");
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar1 + 0x60));
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  piVar3 = *(int **)(iVar1 + 0x5c);
  if (piVar3 == *(int **)(iVar1 + 0x60)) {
LAB_005a7cf3:
    iVar2 = 0;
  }
  else {
    while( true ) {
      iVar2 = *piVar3;
      iVar4 = FUN_005cbe06(iVar2 + 0x38,"MSG_DATA");
      if (iVar4 == 0) break;
      piVar3 = piVar3 + 1;
      if (piVar3 == *(int **)(iVar1 + 0x60)) goto LAB_005a7cf3;
    }
  }
  if (*(undefined2 **)(iVar2 + 0x10c) != *(undefined2 **)(iVar2 + 0x110)) {
    **(undefined2 **)(iVar2 + 0x10c) = 0;
    *(undefined4 *)(iVar2 + 0x110) = *(undefined4 *)(iVar2 + 0x10c);
  }
  *(undefined4 *)(iVar2 + 0x128) = 1;
  FUN_005b2390();
  iVar2 = *(int *)(iVar2 + 0x108);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 0x18) = 1;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
  }
  piVar3 = *(int **)(iVar1 + 0x5c);
  if (piVar3 != *(int **)(iVar1 + 0x60)) {
    do {
      iVar2 = *piVar3;
      iVar4 = FUN_005cbe06(iVar2 + 0x38,"title");
      if (iVar4 == 0) {
        if ((iVar2 != 0) && (*(undefined2 **)(iVar2 + 0x10c) != *(undefined2 **)(iVar2 + 0x110))) {
          **(undefined2 **)(iVar2 + 0x10c) = 0;
          *(undefined4 *)(iVar2 + 0x110) = *(undefined4 *)(iVar2 + 0x10c);
        }
        break;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(iVar1 + 0x60));
  }
  if (param_3 != 0) {
    FUN_0059ade0();
  }
  return iVar1;
}

