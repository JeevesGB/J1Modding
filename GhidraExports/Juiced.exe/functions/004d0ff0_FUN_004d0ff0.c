// FUN_004d0ff0 at 004d0ff0

void FUN_004d0ff0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int unaff_EDI;
  undefined4 uVar5;
  int local_10 [4];
  
  FUN_004094b0();
  *(undefined4 *)(unaff_EDI + 0x48) = 0;
  if ((-1 < *(int *)(unaff_EDI + 0x10)) && (*(int *)(unaff_EDI + 0x10) < 10)) {
    FUN_0041c2f5();
    return;
  }
  iVar3 = local_10[0];
  if ((9 < *(int *)(unaff_EDI + 0x10)) && (*(int *)(unaff_EDI + 0x10) < 0x14)) {
    iVar3 = 1;
    piVar4 = (int *)(unaff_EDI + 0x94);
    do {
      if (iVar3 == (int)ROUND(*(float *)(unaff_EDI + 0x18))) {
        *(undefined4 *)(*piVar4 + 0x58) = 1;
      }
      else {
        *(undefined4 *)(*piVar4 + 0x58) = 0;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < 9);
    iVar3 = *(int *)(unaff_EDI + 0x40);
    FUN_005b2390();
    iVar3 = *(int *)(iVar3 + 0x108);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar3 + 0x18) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
    }
    iVar3 = *(int *)(unaff_EDI + 0x40);
    *(undefined4 *)(iVar3 + 0x11c) = 0xffff3232;
    *(undefined4 *)(iVar3 + 0x150) = 0xffff3232;
    iVar3 = *(int *)(unaff_EDI + 0x44);
    *(undefined4 *)(iVar3 + 0x11c) = 0xffff3232;
    *(undefined4 *)(iVar3 + 0x150) = 0xffff3232;
    if (&DAT_0075ef90 + (int)ROUND(*(float *)(unaff_EDI + 0x18)) * 4 != local_10) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    FUN_0042e410();
    iVar3 = local_10[0];
    iVar1 = *(int *)(unaff_EDI + 0x3c);
    FUN_005b2390();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
    }
    iVar1 = *(int *)(unaff_EDI + 0x10);
    iVar2 = FUN_005c9ea0();
    if (iVar1 == 0xd) {
      *(undefined4 *)(unaff_EDI + 0x48) = *(undefined4 *)(unaff_EDI + 0x100 + iVar2 * 8);
    }
    else {
      *(undefined4 *)(unaff_EDI + 0x48) = *(undefined4 *)(unaff_EDI + 0xfc + iVar2 * 8);
    }
    if (((*(float *)(unaff_EDI + 0x18) <= 1.0) || (iVar1 != 0xe)) &&
       (*(int **)(SUB_0075dc74 + 0x4c) != (int *)0x0)) {
      if (iVar1 == 0xd) {
        uVar5 = 0x20;
      }
      else {
        uVar5 = 0x1f;
      }
      (**(code **)(**(int **)(SUB_0075dc74 + 0x4c) + 0x14))(iVar2,uVar5);
    }
  }
  if ((0x13 < *(int *)(unaff_EDI + 0x10)) && (*(int *)(unaff_EDI + 0x10) < 0x18)) {
    iVar3 = 1;
    piVar4 = (int *)(unaff_EDI + 0x94);
    do {
      if (iVar3 == (int)ROUND(*(float *)(unaff_EDI + 0x14))) {
        *(undefined4 *)(*piVar4 + 0x58) = 1;
      }
      else {
        *(undefined4 *)(*piVar4 + 0x58) = 0;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < 9);
    iVar3 = *(int *)(unaff_EDI + 0x40);
    FUN_005b2390();
    iVar3 = *(int *)(iVar3 + 0x108);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar3 + 0x18) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
    }
    iVar3 = *(int *)(unaff_EDI + 0x40);
    *(undefined4 *)(iVar3 + 0x11c) = 0xff32ff32;
    *(undefined4 *)(iVar3 + 0x150) = 0xff32ff32;
    iVar3 = *(int *)(unaff_EDI + 0x44);
    *(undefined4 *)(iVar3 + 0x11c) = 0xff32ff32;
    *(undefined4 *)(iVar3 + 0x150) = 0xff32ff32;
    if (&DAT_0075ef90 + (int)ROUND(*(float *)(unaff_EDI + 0x14)) * 4 != local_10) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    FUN_0042e410();
    iVar3 = local_10[0];
    iVar1 = *(int *)(unaff_EDI + 0x3c);
    FUN_005b2390();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
    }
    if (*(int **)(SUB_0075dc74 + 0x4c) != (int *)0x0) {
      (**(code **)(**(int **)(SUB_0075dc74 + 0x4c) + 0x14))
                ((int)ROUND(*(float *)(unaff_EDI + 0x14)),*(int *)(unaff_EDI + 0x10) + 2);
    }
  }
  if ((0x17 < *(int *)(unaff_EDI + 0x10)) && (*(int *)(unaff_EDI + 0x10) < 0x1c)) {
    iVar3 = 1;
    piVar4 = (int *)(unaff_EDI + 0x94);
    do {
      if (iVar3 == (int)ROUND(*(float *)(unaff_EDI + 0x14))) {
        *(undefined4 *)(*piVar4 + 0x58) = 1;
      }
      else {
        *(undefined4 *)(*piVar4 + 0x58) = 0;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < 9);
    iVar3 = *(int *)(unaff_EDI + 0x40);
    FUN_005b2390();
    iVar3 = *(int *)(iVar3 + 0x108);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar3 + 0x18) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
    }
    iVar3 = *(int *)(unaff_EDI + 0x40);
    *(undefined4 *)(iVar3 + 0x11c) = 0xffff3232;
    *(undefined4 *)(iVar3 + 0x150) = 0xffff3232;
    iVar3 = *(int *)(unaff_EDI + 0x44);
    *(undefined4 *)(iVar3 + 0x11c) = 0xffff3232;
    *(undefined4 *)(iVar3 + 0x150) = 0xffff3232;
    if (&DAT_0075ef90 + (int)ROUND(*(float *)(unaff_EDI + 0x14)) * 4 != local_10) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    FUN_0042e410();
    iVar3 = *(int *)(unaff_EDI + 0x3c);
    FUN_005b2390();
    iVar3 = *(int *)(iVar3 + 0x108);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar3 + 0x18) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
    }
    iVar3 = local_10[0];
    if (*(int **)(SUB_0075dc74 + 0x4c) != (int *)0x0) {
      (**(code **)(**(int **)(SUB_0075dc74 + 0x4c) + 0x14))
                ((int)ROUND(*(float *)(unaff_EDI + 0x14)),*(int *)(unaff_EDI + 0x10) + 2);
    }
  }
  if (iVar3 != 0) {
    FUN_0059ade0();
  }
  return;
}

