// FUN_0105bb20 at 0105bb20

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0105bb20(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_EDI;
  int local_2c;
  int local_28;
  char local_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  local_2c = 1;
  local_28 = 6;
  do {
    FUN_0059c000("slot%dname",local_2c);
    if (local_24[0] != '\0') {
      piVar3 = *(int **)(unaff_EDI + 0x5c);
      if (piVar3 != *(int **)(unaff_EDI + 0x60)) {
        do {
          iVar1 = *piVar3;
          iVar2 = FUN_005cbe06(iVar1 + 0x38,local_24);
          if (iVar2 == 0) {
            if (iVar1 != 0) {
              *(undefined4 *)(iVar1 + 0x128) = 1;
            }
            break;
          }
          piVar3 = piVar3 + 1;
        } while (piVar3 != *(int **)(unaff_EDI + 0x60));
      }
      if ((local_24[0] != '\0') &&
         (piVar3 = *(int **)(unaff_EDI + 0x5c), piVar3 != *(int **)(unaff_EDI + 0x60))) {
        do {
          iVar1 = *piVar3;
          iVar2 = FUN_005cbe06(iVar1 + 0x38,local_24);
          if (iVar2 == 0) {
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
          piVar3 = piVar3 + 1;
        } while (piVar3 != *(int **)(unaff_EDI + 0x60));
      }
    }
    FUN_0059c000("playericon%d",local_2c);
    if ((local_24[0] != '\0') &&
       (piVar3 = *(int **)(unaff_EDI + 0x5c), piVar3 != *(int **)(unaff_EDI + 0x60))) {
      do {
        iVar1 = *piVar3;
        iVar2 = FUN_005cbe06(iVar1 + 0x38,local_24);
        if (iVar2 == 0) {
          if (iVar1 != 0) {
            *(undefined4 *)(iVar1 + 0x58) = 1;
          }
          break;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(unaff_EDI + 0x60));
    }
    FUN_0059c000("CPU%d",local_2c);
    if ((local_24[0] != '\0') &&
       (piVar3 = *(int **)(unaff_EDI + 0x5c), piVar3 != *(int **)(unaff_EDI + 0x60))) {
      do {
        iVar1 = *piVar3;
        iVar2 = FUN_005cbe06(iVar1 + 0x38,local_24);
        if (iVar2 == 0) {
          if (iVar1 != 0) {
            *(undefined4 *)(iVar1 + 0x58) = 1;
          }
          break;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(unaff_EDI + 0x60));
    }
    FUN_0059c000("voice%d",local_2c);
    if ((local_24[0] != '\0') &&
       (piVar3 = *(int **)(unaff_EDI + 0x5c), piVar3 != *(int **)(unaff_EDI + 0x60))) {
      do {
        iVar1 = *piVar3;
        iVar2 = FUN_005cbe06(iVar1 + 0x38,local_24);
        if (iVar2 == 0) {
          if (iVar1 != 0) {
            *(undefined4 *)(iVar1 + 0x58) = 1;
          }
          break;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(unaff_EDI + 0x60));
    }
    FUN_0059c000("points%d",local_2c);
    if ((local_24[0] != '\0') &&
       (piVar3 = *(int **)(unaff_EDI + 0x5c), piVar3 != *(int **)(unaff_EDI + 0x60))) {
      do {
        iVar1 = *piVar3;
        iVar2 = FUN_005cbe06(iVar1 + 0x38,local_24);
        if (iVar2 == 0) {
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
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(unaff_EDI + 0x60));
    }
    FUN_0059c000("races%d",local_2c);
    if ((local_24[0] != '\0') &&
       (piVar3 = *(int **)(unaff_EDI + 0x5c), piVar3 != *(int **)(unaff_EDI + 0x60))) {
      do {
        iVar1 = *piVar3;
        iVar2 = FUN_005cbe06(iVar1 + 0x38,local_24);
        if (iVar2 == 0) {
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
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(unaff_EDI + 0x60));
    }
    FUN_0059c000("rating%d",local_2c);
    if ((local_24[0] != '\0') &&
       (piVar3 = *(int **)(unaff_EDI + 0x5c), piVar3 != *(int **)(unaff_EDI + 0x60))) {
      do {
        iVar1 = *piVar3;
        iVar2 = FUN_005cbe06(iVar1 + 0x38,local_24);
        if (iVar2 == 0) {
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
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(unaff_EDI + 0x60));
    }
    local_2c = local_2c + 1;
    local_28 = local_28 + -1;
    if (local_28 == 0) {
      return;
    }
  } while( true );
}

