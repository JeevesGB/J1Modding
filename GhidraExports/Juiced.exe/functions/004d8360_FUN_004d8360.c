// FUN_004d8360 at 004d8360

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004d8360(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int unaff_EBX;
  int iVar7;
  int unaff_EDI;
  char acStack_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar2 = FUN_004a6420();
  cVar1 = *(char *)(iVar2 + 0x55);
  FUN_004094b0();
  uVar6 = 0;
  if (*(int *)(*(int *)(unaff_EDI + 0x24) + 0x120) - *(int *)(*(int *)(unaff_EDI + 0x24) + 0x11c) >>
      2 != 0) {
    do {
      iVar7 = *(int *)(unaff_EDI + 0x24);
      if (((int)uVar6 < 0) || (*(int *)(iVar7 + 0x120) - *(int *)(iVar7 + 0x11c) >> 2 <= (int)uVar6)
         ) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(*(int *)(iVar7 + 0x11c) + uVar6 * 4);
      }
      if (*(float *)(iVar5 + 0x24) == (float)param_1) {
        if (((int)uVar6 < 0) ||
           (*(int *)(iVar7 + 0x120) - *(int *)(iVar7 + 0x11c) >> 2 <= (int)uVar6)) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = *(undefined4 **)(*(int *)(iVar7 + 0x11c) + uVar6 * 4);
        }
        *puVar4 = 0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(*(int *)(*(int *)(unaff_EDI + 0x24) + 0x120) -
                            *(int *)(*(int *)(unaff_EDI + 0x24) + 0x11c) >> 2));
  }
  iVar2 = (int)*(char *)(iVar2 + cVar1 * 0x38 + 0x33);
  iVar7 = 0;
  if (0 < iVar2) {
    piVar3 = (int *)(unaff_EDI + 0x38);
    do {
      if (*piVar3 == -1) {
        *(int *)(unaff_EDI + 0x38 + iVar7 * 4) = param_1;
        *(int *)(unaff_EDI + 0x44) = *(int *)(unaff_EDI + 0x44) + 1;
        FUN_0059c000("Car%dicon",iVar7 + 1);
        if ((acStack_24[0] == '\0') ||
           (piVar3 = *(int **)(param_2 + 0x5c), piVar3 == *(int **)(param_2 + 0x60)))
        goto LAB_004d852f;
        goto LAB_004d8507;
      }
      iVar7 = iVar7 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar7 < iVar2);
  }
  uVar6 = 0;
  if (*(int *)(*(int *)(unaff_EDI + 0x24) + 0x120) - *(int *)(*(int *)(unaff_EDI + 0x24) + 0x11c) >>
      2 != 0) {
    do {
      iVar7 = *(int *)(unaff_EDI + 0x24);
      if (((int)uVar6 < 0) || (*(int *)(iVar7 + 0x120) - *(int *)(iVar7 + 0x11c) >> 2 <= (int)uVar6)
         ) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(*(int *)(iVar7 + 0x11c) + uVar6 * 4);
      }
      if (*(float *)(iVar5 + 0x24) == (float)*(int *)(unaff_EDI + 0x34 + iVar2 * 4)) {
        if (((int)uVar6 < 0) ||
           (*(int *)(iVar7 + 0x120) - *(int *)(iVar7 + 0x11c) >> 2 <= (int)uVar6)) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = *(undefined4 **)(*(int *)(iVar7 + 0x11c) + uVar6 * 4);
        }
        *puVar4 = 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(*(int *)(*(int *)(unaff_EDI + 0x24) + 0x120) -
                            *(int *)(*(int *)(unaff_EDI + 0x24) + 0x11c) >> 2));
  }
  *(int *)(unaff_EDI + 0x34 + iVar2 * 4) = param_1;
  FUN_0059c000("Car%dicon",iVar2);
  if ((acStack_24[0] != '\0') &&
     (piVar3 = *(int **)(param_2 + 0x5c), piVar3 != *(int **)(param_2 + 0x60))) {
    do {
      iVar7 = *piVar3;
      iVar5 = FUN_005cbe06(iVar7 + 0x38,acStack_24);
      if (iVar5 == 0) goto LAB_004d8698;
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_2 + 0x60));
  }
  iVar7 = 0;
LAB_004d8698:
  *(undefined4 *)(iVar7 + 0x58) = 0;
  FUN_0059c000("Car%d",iVar2);
  if ((acStack_24[0] != '\0') &&
     (piVar3 = *(int **)(param_2 + 0x5c), piVar3 != *(int **)(param_2 + 0x60))) {
    do {
      iVar2 = *piVar3;
      iVar7 = FUN_005cbe06(iVar2 + 0x38,acStack_24);
      if (iVar7 == 0) goto LAB_004d86e6;
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_2 + 0x60));
  }
  iVar2 = 0;
LAB_004d86e6:
  *(undefined4 *)(iVar2 + 0x58) = 0;
  FUN_0049a580();
  iVar2 = *(int *)(iVar2 + 0x108);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 0x18) = 1;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
  }
  thunk_FUN_0105a2e0();
LAB_004d873d:
  if (unaff_EBX != 0) {
    FUN_0059ade0();
  }
  return;
  while (piVar3 = piVar3 + 1, piVar3 != *(int **)(param_2 + 0x60)) {
LAB_004d8507:
    iVar2 = *piVar3;
    iVar5 = FUN_005cbe06(iVar2 + 0x38,acStack_24);
    if (iVar5 == 0) goto LAB_004d8531;
  }
LAB_004d852f:
  iVar2 = 0;
LAB_004d8531:
  *(undefined4 *)(iVar2 + 0x58) = 0;
  FUN_0059c000("Car%d",iVar7 + 1);
  if ((acStack_24[0] != '\0') &&
     (piVar3 = *(int **)(param_2 + 0x5c), piVar3 != *(int **)(param_2 + 0x60))) {
    do {
      iVar2 = *piVar3;
      iVar7 = FUN_005cbe06(iVar2 + 0x38,acStack_24);
      if (iVar7 == 0) goto LAB_004d8586;
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_2 + 0x60));
  }
  iVar2 = 0;
LAB_004d8586:
  *(undefined4 *)(iVar2 + 0x58) = 0;
  FUN_0049a580();
  iVar2 = *(int *)(iVar2 + 0x108);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 0x18) = 1;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
  }
  thunk_FUN_0105a2e0();
  goto LAB_004d873d;
}

