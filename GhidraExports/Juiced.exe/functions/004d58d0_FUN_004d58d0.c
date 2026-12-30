// FUN_004d58d0 at 004d58d0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004d58d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int unaff_EDI;
  undefined2 *local_44;
  undefined2 *local_40;
  char local_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_004094b0();
  uVar4 = 0;
  if (*(int *)(*(int *)(unaff_EDI + 0x14) + 0x120) - *(int *)(*(int *)(unaff_EDI + 0x14) + 0x11c) >>
      2 != 0) {
    do {
      iVar7 = *(int *)(unaff_EDI + 0x14);
      if (((int)uVar4 < 0) || (*(int *)(iVar7 + 0x120) - *(int *)(iVar7 + 0x11c) >> 2 <= (int)uVar4)
         ) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(*(int *)(iVar7 + 0x11c) + uVar4 * 4);
      }
      if (*(float *)(iVar6 + 0x24) == (float)param_1) {
        if (((int)uVar4 < 0) ||
           (*(int *)(iVar7 + 0x120) - *(int *)(iVar7 + 0x11c) >> 2 <= (int)uVar4)) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = *(undefined4 **)(*(int *)(iVar7 + 0x11c) + uVar4 * 4);
        }
        *puVar3 = 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(*(int *)(unaff_EDI + 0x14) + 0x120) -
                            *(int *)(*(int *)(unaff_EDI + 0x14) + 0x11c) >> 2));
  }
  iVar7 = DAT_00727ccc;
  iVar6 = 0;
  if (0 < DAT_00727ccc) {
    piVar5 = (int *)(unaff_EDI + 0x2c);
    do {
      if (*piVar5 == -1) {
        *(int *)(unaff_EDI + 0x2c + iVar6 * 4) = param_1;
        *(int *)(unaff_EDI + 0x38) = *(int *)(unaff_EDI + 0x38) + 1;
        FUN_0059c000("Car%d",iVar6 + 1);
        if ((local_24[0] == '\0') ||
           (piVar5 = *(int **)(param_2 + 0x5c), piVar5 == *(int **)(param_2 + 0x60)))
        goto LAB_004d5a8d;
        goto LAB_004d5a65;
      }
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar6 < DAT_00727ccc);
  }
  iVar6 = DAT_00727ccc + -1;
  uVar4 = 0;
  if (*(int *)(*(int *)(unaff_EDI + 0x14) + 0x120) - *(int *)(*(int *)(unaff_EDI + 0x14) + 0x11c) >>
      2 != 0) {
    do {
      iVar1 = *(int *)(unaff_EDI + 0x14);
      if (((int)uVar4 < 0) || (*(int *)(iVar1 + 0x120) - *(int *)(iVar1 + 0x11c) >> 2 <= (int)uVar4)
         ) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(*(int *)(iVar1 + 0x11c) + uVar4 * 4);
      }
      if (*(float *)(iVar2 + 0x24) == (float)*(int *)(unaff_EDI + 0x2c + iVar6 * 4)) {
        if (((int)uVar4 < 0) ||
           (*(int *)(iVar1 + 0x120) - *(int *)(iVar1 + 0x11c) >> 2 <= (int)uVar4)) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = *(undefined4 **)(*(int *)(iVar1 + 0x11c) + uVar4 * 4);
        }
        *puVar3 = 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(*(int *)(unaff_EDI + 0x14) + 0x120) -
                            *(int *)(*(int *)(unaff_EDI + 0x14) + 0x11c) >> 2));
  }
  *(int *)(unaff_EDI + 0x2c + iVar6 * 4) = param_1;
  FUN_0059c000("Car%d",iVar7);
  if ((local_24[0] != '\0') &&
     (piVar5 = *(int **)(param_2 + 0x5c), piVar5 != *(int **)(param_2 + 0x60))) {
    do {
      iVar7 = *piVar5;
      iVar6 = FUN_005cbe06(iVar7 + 0x38,local_24);
      if (iVar6 == 0) goto LAB_004d5bf9;
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(param_2 + 0x60));
  }
  iVar7 = 0;
LAB_004d5bf9:
  *(undefined4 *)(iVar7 + 0x58) = 0;
  FUN_00409370();
                    /* WARNING: Subroutine does not return */
  FUN_004093f0();
  while (piVar5 = piVar5 + 1, piVar5 != *(int **)(param_2 + 0x60)) {
LAB_004d5a65:
    iVar7 = *piVar5;
    iVar1 = FUN_005cbe06(iVar7 + 0x38,local_24);
    if (iVar1 == 0) goto LAB_004d5a8f;
  }
LAB_004d5a8d:
  iVar7 = 0;
LAB_004d5a8f:
  if (local_44 != local_40) {
    *local_44 = 0;
  }
  FUN_0040abc0();
  iVar1 = thunk_FUN_0105e680();
  if (iVar1 != 0) {
    FUN_0040abc0();
  }
  FUN_005b2390();
  iVar1 = *(int *)(iVar7 + 0x108);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x18) = 1;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
  }
  *(undefined4 *)(iVar7 + 0x58) = 0;
  thunk_FUN_0106a710();
  thunk_FUN_0105e470(local_4,iVar6);
  if (local_44 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  return;
}

