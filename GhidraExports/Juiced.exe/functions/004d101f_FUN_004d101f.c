// FUN_004d101f at 004d101f

void FUN_004d101f(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 unaff_BL;
  int unaff_EBP;
  int iVar4;
  undefined4 unaff_ESI;
  int unaff_EDI;
  undefined3 uStack0000000c;
  int iStack00000010;
  int in_stack_00000014;
  undefined4 uVar5;
  
  piVar3 = (int *)(unaff_EDI + 0x94);
  iVar2 = unaff_EBP;
  do {
    iStack00000010 = (int)ROUND(*(float *)(unaff_EDI + 0x18));
    if (iVar2 == iStack00000010) {
      *(int *)(*piVar3 + 0x58) = unaff_EBP;
    }
    else {
      *(undefined4 *)(*piVar3 + 0x58) = unaff_ESI;
    }
    iVar2 = iVar2 + unaff_EBP;
    piVar3 = piVar3 + 1;
  } while (iVar2 < 9);
  iVar2 = *(int *)(unaff_EDI + 0x40);
  FUN_005b2390();
  iVar2 = *(int *)(iVar2 + 0x108);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
    *(int *)(iVar2 + 0x18) = unaff_EBP;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
  }
  iVar2 = *(int *)(unaff_EDI + 0x40);
  uStack0000000c = CONCAT12(unaff_BL,CONCAT11(0xff,unaff_BL));
  _uStack0000000c = CONCAT13(0xff,uStack0000000c);
  *(undefined4 *)(iVar2 + 0x11c) = _uStack0000000c;
  *(undefined4 *)(iVar2 + 0x150) = _uStack0000000c;
  iVar2 = *(int *)(unaff_EDI + 0x44);
  uStack0000000c = CONCAT12(unaff_BL,CONCAT11(0xff,unaff_BL));
  _uStack0000000c = CONCAT13(0xff,uStack0000000c);
  *(undefined4 *)(iVar2 + 0x11c) = _uStack0000000c;
  *(undefined4 *)(iVar2 + 0x150) = _uStack0000000c;
  iStack00000010 = (int)ROUND(*(float *)(unaff_EDI + 0x18));
  if (&DAT_0075ef90 + iStack00000010 * 4 != &stack0x00000014) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  FUN_0042e410();
  iVar4 = in_stack_00000014;
  iVar2 = *(int *)(unaff_EDI + 0x3c);
  FUN_005b2390();
  iVar2 = *(int *)(iVar2 + 0x108);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 0x18) = 1;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
  }
  iVar2 = FUN_005c9ea0();
  *(undefined4 *)(unaff_EDI + 0x48) = *(undefined4 *)(unaff_EDI + 0xfc + iVar2 * 8);
  if (((*(float *)(unaff_EDI + 0x18) <= 1.0) || (*(int *)(unaff_EDI + 0x10) != 4)) &&
     (*(int **)(SUB_0075dc74 + 0x4c) != (int *)0x0)) {
    (**(code **)(**(int **)(SUB_0075dc74 + 0x4c) + 0x14))(iVar2,0x1e);
  }
  if ((9 < *(int *)(unaff_EDI + 0x10)) && (*(int *)(unaff_EDI + 0x10) < 0x14)) {
    iVar2 = 1;
    piVar3 = (int *)(unaff_EDI + 0x94);
    do {
      iStack00000010 = (int)ROUND(*(float *)(unaff_EDI + 0x18));
      if (iVar2 == iStack00000010) {
        *(undefined4 *)(*piVar3 + 0x58) = 1;
      }
      else {
        *(undefined4 *)(*piVar3 + 0x58) = 0;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < 9);
    iVar2 = *(int *)(unaff_EDI + 0x40);
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
    iVar2 = *(int *)(unaff_EDI + 0x40);
    uStack0000000c = CONCAT12(0xff,CONCAT11(unaff_BL,unaff_BL));
    _uStack0000000c = CONCAT13(0xff,uStack0000000c);
    *(undefined4 *)(iVar2 + 0x11c) = _uStack0000000c;
    *(undefined4 *)(iVar2 + 0x150) = _uStack0000000c;
    iVar2 = *(int *)(unaff_EDI + 0x44);
    uStack0000000c = CONCAT12(0xff,CONCAT11(unaff_BL,unaff_BL));
    _uStack0000000c = CONCAT13(0xff,uStack0000000c);
    *(undefined4 *)(iVar2 + 0x11c) = _uStack0000000c;
    *(undefined4 *)(iVar2 + 0x150) = _uStack0000000c;
    iStack00000010 = (int)ROUND(*(float *)(unaff_EDI + 0x18));
    if (&DAT_0075ef90 + iStack00000010 * 4 != &stack0x00000014) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    FUN_0042e410();
    iVar4 = in_stack_00000014;
    iVar2 = *(int *)(unaff_EDI + 0x3c);
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
    iVar2 = *(int *)(unaff_EDI + 0x10);
    iVar1 = FUN_005c9ea0();
    if (iVar2 == 0xd) {
      *(undefined4 *)(unaff_EDI + 0x48) = *(undefined4 *)(unaff_EDI + 0x100 + iVar1 * 8);
    }
    else {
      *(undefined4 *)(unaff_EDI + 0x48) = *(undefined4 *)(unaff_EDI + 0xfc + iVar1 * 8);
    }
    if (((*(float *)(unaff_EDI + 0x18) <= 1.0) || (iVar2 != 0xe)) &&
       (*(int **)(SUB_0075dc74 + 0x4c) != (int *)0x0)) {
      if (iVar2 == 0xd) {
        uVar5 = 0x20;
      }
      else {
        uVar5 = 0x1f;
      }
      (**(code **)(**(int **)(SUB_0075dc74 + 0x4c) + 0x14))(iVar1,uVar5);
    }
  }
  if ((0x13 < *(int *)(unaff_EDI + 0x10)) && (*(int *)(unaff_EDI + 0x10) < 0x18)) {
    iVar2 = 1;
    piVar3 = (int *)(unaff_EDI + 0x94);
    do {
      iStack00000010 = (int)ROUND(*(float *)(unaff_EDI + 0x14));
      if (iVar2 == iStack00000010) {
        *(undefined4 *)(*piVar3 + 0x58) = 1;
      }
      else {
        *(undefined4 *)(*piVar3 + 0x58) = 0;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < 9);
    iVar2 = *(int *)(unaff_EDI + 0x40);
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
    iVar2 = *(int *)(unaff_EDI + 0x40);
    uStack0000000c = CONCAT12(unaff_BL,CONCAT11(0xff,unaff_BL));
    _uStack0000000c = CONCAT13(0xff,uStack0000000c);
    *(undefined4 *)(iVar2 + 0x11c) = _uStack0000000c;
    *(undefined4 *)(iVar2 + 0x150) = _uStack0000000c;
    iVar2 = *(int *)(unaff_EDI + 0x44);
    uStack0000000c = CONCAT12(unaff_BL,CONCAT11(0xff,unaff_BL));
    _uStack0000000c = CONCAT13(0xff,uStack0000000c);
    *(undefined4 *)(iVar2 + 0x11c) = _uStack0000000c;
    *(undefined4 *)(iVar2 + 0x150) = _uStack0000000c;
    iStack00000010 = (int)ROUND(*(float *)(unaff_EDI + 0x14));
    if (&DAT_0075ef90 + iStack00000010 * 4 != &stack0x00000014) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    FUN_0042e410();
    iVar4 = in_stack_00000014;
    iVar2 = *(int *)(unaff_EDI + 0x3c);
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
    if (*(int **)(SUB_0075dc74 + 0x4c) != (int *)0x0) {
      iStack00000010 = (int)ROUND(*(float *)(unaff_EDI + 0x14));
      (**(code **)(**(int **)(SUB_0075dc74 + 0x4c) + 0x14))
                (iStack00000010,*(int *)(unaff_EDI + 0x10) + 2);
    }
  }
  if ((0x17 < *(int *)(unaff_EDI + 0x10)) && (*(int *)(unaff_EDI + 0x10) < 0x1c)) {
    iVar2 = 1;
    piVar3 = (int *)(unaff_EDI + 0x94);
    do {
      iStack00000010 = (int)ROUND(*(float *)(unaff_EDI + 0x14));
      if (iVar2 == iStack00000010) {
        *(undefined4 *)(*piVar3 + 0x58) = 1;
      }
      else {
        *(undefined4 *)(*piVar3 + 0x58) = 0;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < 9);
    iVar2 = *(int *)(unaff_EDI + 0x40);
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
    iVar2 = *(int *)(unaff_EDI + 0x40);
    uStack0000000c = CONCAT12(0xff,CONCAT11(unaff_BL,unaff_BL));
    _uStack0000000c = CONCAT13(0xff,uStack0000000c);
    *(undefined4 *)(iVar2 + 0x11c) = _uStack0000000c;
    *(undefined4 *)(iVar2 + 0x150) = _uStack0000000c;
    iVar2 = *(int *)(unaff_EDI + 0x44);
    uStack0000000c = CONCAT12(0xff,CONCAT11(unaff_BL,unaff_BL));
    _uStack0000000c = CONCAT13(0xff,uStack0000000c);
    *(undefined4 *)(iVar2 + 0x11c) = _uStack0000000c;
    *(undefined4 *)(iVar2 + 0x150) = _uStack0000000c;
    iStack00000010 = (int)ROUND(*(float *)(unaff_EDI + 0x14));
    if (&DAT_0075ef90 + iStack00000010 * 4 != &stack0x00000014) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    FUN_0042e410();
    iVar4 = in_stack_00000014;
    iVar2 = *(int *)(unaff_EDI + 0x3c);
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
    if (*(int **)(SUB_0075dc74 + 0x4c) != (int *)0x0) {
      iStack00000010 = (int)ROUND(*(float *)(unaff_EDI + 0x14));
      (**(code **)(**(int **)(SUB_0075dc74 + 0x4c) + 0x14))
                (iStack00000010,*(int *)(unaff_EDI + 0x10) + 2);
    }
  }
  if (iVar4 != 0) {
    FUN_0059ade0();
  }
  return;
}

