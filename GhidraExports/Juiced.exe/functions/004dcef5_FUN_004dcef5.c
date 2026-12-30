// FUN_004dcef5 at 004dcef5

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004dcef5(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_EBP;
  int *piVar4;
  int unaff_EDI;
  int in_stack_00000010;
  int in_stack_00000018;
  char in_stack_00000028;
  
  FUN_005b2390();
  iVar1 = *(int *)(unaff_EBP + 0x108);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x18) = 1;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
  }
  if (unaff_EBX + 4 < 0x2c) {
    FUN_0059c000("RespectTxt%d",in_stack_00000010 + 1);
    if ((in_stack_00000028 != '\0') &&
       (piVar4 = *(int **)(unaff_EDI + 0x5c), piVar4 != *(int **)(unaff_EDI + 0x60))) {
      do {
        iVar1 = FUN_005cbe06(*piVar4 + 0x38,&stack0x00000028);
        if (iVar1 == 0) break;
        piVar4 = piVar4 + 1;
      } while (piVar4 != *(int **)(unaff_EDI + 0x60));
    }
    iVar1 = FUN_004bc050();
    if (&DAT_0075fc00 + iVar1 * 4 == &stack0x00000018) {
      uVar2 = FUN_00409e26();
      return uVar2;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  piVar4 = *(int **)(unaff_EDI + 0x5c);
  if (piVar4 != *(int **)(unaff_EDI + 0x60)) {
    do {
      iVar1 = *piVar4;
      iVar3 = FUN_005cbe06(iVar1 + 0x38,"RESPECTTXT1");
      if (iVar3 == 0) {
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 0x128) = 1;
        }
        break;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(unaff_EDI + 0x60));
  }
  piVar4 = *(int **)(unaff_EDI + 0x5c);
  if (piVar4 != *(int **)(unaff_EDI + 0x60)) {
    do {
      iVar1 = *piVar4;
      iVar3 = FUN_005cbe06(iVar1 + 0x38,"RESPECTTXT2");
      if (iVar3 == 0) {
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 0x128) = 1;
        }
        break;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(unaff_EDI + 0x60));
  }
  piVar4 = *(int **)(unaff_EDI + 0x5c);
  if (piVar4 != *(int **)(unaff_EDI + 0x60)) {
    do {
      iVar1 = *piVar4;
      iVar3 = FUN_005cbe06(iVar1 + 0x38,"RESPECTTXT3");
      if (iVar3 == 0) {
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 0x128) = 1;
        }
        break;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(unaff_EDI + 0x60));
  }
  piVar4 = *(int **)(unaff_EDI + 0x5c);
  if (piVar4 != *(int **)(unaff_EDI + 0x60)) {
    do {
      iVar1 = *piVar4;
      iVar3 = FUN_005cbe06(iVar1 + 0x38,"RESPECTTXT4");
      if (iVar3 == 0) {
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 0x128) = 1;
        }
        break;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(unaff_EDI + 0x60));
  }
  piVar4 = *(int **)(unaff_EDI + 0x5c);
  if (piVar4 != *(int **)(unaff_EDI + 0x60)) {
    do {
      iVar1 = *piVar4;
      iVar3 = FUN_005cbe06(iVar1 + 0x38,"RESPECTTXT5");
      if (iVar3 == 0) {
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 0x128) = 1;
        }
        break;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(unaff_EDI + 0x60));
  }
  piVar4 = *(int **)(unaff_EDI + 0x5c);
  if (piVar4 != *(int **)(unaff_EDI + 0x60)) {
    do {
      iVar1 = *piVar4;
      iVar3 = FUN_005cbe06(iVar1 + 0x38,"RESPECTTXT6");
      if (iVar3 == 0) {
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 0x128) = 1;
        }
        break;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(unaff_EDI + 0x60));
  }
  piVar4 = *(int **)(unaff_EDI + 0x5c);
  if (piVar4 != *(int **)(unaff_EDI + 0x60)) {
    do {
      iVar1 = *piVar4;
      iVar3 = FUN_005cbe06(iVar1 + 0x38,"RESPECTTXT7");
      if (iVar3 == 0) {
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 0x128) = 1;
        }
        break;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(unaff_EDI + 0x60));
  }
  piVar4 = *(int **)(unaff_EDI + 0x5c);
  if (piVar4 != *(int **)(unaff_EDI + 0x60)) {
    do {
      iVar1 = *piVar4;
      iVar3 = FUN_005cbe06(iVar1 + 0x38,"RESPECTTXT8");
      if (iVar3 == 0) {
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 0x128) = 1;
        }
        break;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(unaff_EDI + 0x60));
  }
  piVar4 = *(int **)(unaff_EDI + 0x5c);
  if (piVar4 != *(int **)(unaff_EDI + 0x60)) {
    do {
      iVar1 = *piVar4;
      iVar3 = FUN_005cbe06(iVar1 + 0x38,&DAT_006ef8e4);
      if (iVar3 == 0) {
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 0x128) = 1;
          FUN_005b2390();
          iVar1 = *(int *)(iVar1 + 0x108);
          if (iVar1 != 0) {
            *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
            *(undefined4 *)(iVar1 + 0x18) = 1;
            *(undefined4 *)(iVar1 + 0x1c) = 0;
            *(undefined4 *)(iVar1 + 0x20) = 0;
            *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
          }
        }
        break;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(unaff_EDI + 0x60));
  }
  piVar4 = *(int **)(unaff_EDI + 0x5c);
  if (piVar4 != *(int **)(unaff_EDI + 0x60)) {
    do {
      iVar1 = *piVar4;
      iVar3 = FUN_005cbe06(iVar1 + 0x38,"LEADERTXT3");
      if (iVar3 == 0) {
        if (iVar1 != 0) {
          FUN_0049a580();
          iVar1 = *(int *)(iVar1 + 0x108);
          if (iVar1 != 0) {
            *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
            *(undefined4 *)(iVar1 + 0x18) = 1;
            *(undefined4 *)(iVar1 + 0x1c) = 0;
            *(undefined4 *)(iVar1 + 0x20) = 0;
            *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
          }
        }
        break;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(unaff_EDI + 0x60));
  }
  if (in_stack_00000018 != 0) {
    FUN_0059ade0();
  }
  return 1;
}

