// FUN_004ccc01 at 004ccc01

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004ccc01(void)

{
  bool bVar1;
  int iVar2;
  int unaff_EBX;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iStack00000020;
  int in_stack_00000024;
  undefined2 *in_stack_00000028;
  undefined2 *in_stack_0000002c;
  char in_stack_00000038;
  int in_stack_00000164;
  
  thunk_FUN_01066da0();
  piVar3 = *(int **)(unaff_EBX + 0x5c);
  if (piVar3 != *(int **)(unaff_EBX + 0x60)) {
    do {
      iVar5 = *piVar3;
      iVar2 = FUN_005cbe06();
      if (iVar2 == 0) goto LAB_004ccc32;
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(unaff_EBX + 0x60));
  }
  iVar5 = 0;
LAB_004ccc32:
  FUN_005b2390();
  iVar5 = *(int *)(iVar5 + 0x108);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
    *(undefined4 *)(iVar5 + 0x18) = 1;
    *(undefined4 *)(iVar5 + 0x1c) = 0;
    *(undefined4 *)(iVar5 + 0x20) = 0;
    *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
  }
  if (0 < DAT_00727c50) {
    iStack00000020 = 1;
    piVar3 = &DAT_00727c54;
    do {
      FUN_0059c000();
      if ((in_stack_00000038 != '\0') &&
         (piVar4 = *(int **)(unaff_EBX + 0x5c), piVar4 != *(int **)(unaff_EBX + 0x60))) {
        do {
          iVar5 = *piVar4;
          iVar2 = FUN_005cbe06();
          if (iVar2 == 0) goto LAB_004cccda;
          piVar4 = piVar4 + 1;
        } while (piVar4 != *(int **)(unaff_EBX + 0x60));
      }
      iVar5 = 0;
LAB_004cccda:
      FUN_005b2390();
      iVar5 = *(int *)(iVar5 + 0x108);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
        *(undefined4 *)(iVar5 + 0x18) = 1;
        *(undefined4 *)(iVar5 + 0x1c) = 0;
        *(undefined4 *)(iVar5 + 0x20) = 0;
        *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
      }
      FUN_0059c000();
      if ((in_stack_00000038 != '\0') &&
         (piVar4 = *(int **)(unaff_EBX + 0x5c), piVar4 != *(int **)(unaff_EBX + 0x60))) {
        do {
          iVar5 = *piVar4;
          iVar2 = FUN_005cbe06();
          if (iVar2 == 0) goto LAB_004ccd65;
          piVar4 = piVar4 + 1;
        } while (piVar4 != *(int **)(unaff_EBX + 0x60));
      }
      iVar5 = 0;
LAB_004ccd65:
      if ((*piVar3 == 5) || (*piVar3 == 3)) {
        FUN_0049a580();
        iVar5 = *(int *)(iVar5 + 0x108);
      }
      else {
        FUN_0059c000();
        FUN_0049a580();
        iVar5 = *(int *)(iVar5 + 0x108);
      }
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
        *(undefined4 *)(iVar5 + 0x18) = 1;
        *(undefined4 *)(iVar5 + 0x1c) = 0;
        *(undefined4 *)(iVar5 + 0x20) = 0;
        *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
      }
      FUN_0059c000();
      if ((in_stack_00000038 != '\0') &&
         (piVar4 = *(int **)(unaff_EBX + 0x5c), piVar4 != *(int **)(unaff_EBX + 0x60))) {
        do {
          iVar5 = *piVar4;
          iVar2 = FUN_005cbe06();
          if (iVar2 == 0) goto LAB_004cce79;
          piVar4 = piVar4 + 1;
        } while (piVar4 != *(int **)(unaff_EBX + 0x60));
      }
      iVar5 = 0;
LAB_004cce79:
      if (*piVar3 == 3) {
        if (piVar3[1] < 1) {
          FUN_0059c000();
        }
        else {
          FUN_0059c000();
        }
      }
      else {
        FUN_0059c000();
      }
      FUN_0049a580();
      iVar5 = *(int *)(iVar5 + 0x108);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
        *(undefined4 *)(iVar5 + 0x18) = 1;
        *(undefined4 *)(iVar5 + 0x1c) = 0;
        *(undefined4 *)(iVar5 + 0x20) = 0;
        *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
      }
      FUN_0059c000();
      if ((in_stack_00000038 != '\0') &&
         (piVar4 = *(int **)(unaff_EBX + 0x5c), piVar4 != *(int **)(unaff_EBX + 0x60))) {
        do {
          iVar5 = *piVar4;
          iVar2 = FUN_005cbe06();
          if (iVar2 == 0) goto LAB_004ccf4a;
          piVar4 = piVar4 + 1;
        } while (piVar4 != *(int **)(unaff_EBX + 0x60));
      }
      iVar5 = 0;
LAB_004ccf4a:
      FUN_0059c000();
      FUN_0049a580();
      iVar5 = *(int *)(iVar5 + 0x108);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
        *(undefined4 *)(iVar5 + 0x18) = 1;
        *(undefined4 *)(iVar5 + 0x1c) = 0;
        *(undefined4 *)(iVar5 + 0x20) = 0;
        *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
      }
      FUN_0059c000();
      if ((in_stack_00000038 != '\0') &&
         (piVar4 = *(int **)(unaff_EBX + 0x5c), piVar4 != *(int **)(unaff_EBX + 0x60))) {
        do {
          iVar5 = *piVar4;
          iVar2 = FUN_005cbe06();
          if (iVar2 == 0) goto LAB_004ccfe1;
          piVar4 = piVar4 + 1;
        } while (piVar4 != *(int **)(unaff_EBX + 0x60));
      }
      iVar5 = 0;
LAB_004ccfe1:
      FUN_004a3a30();
      FUN_0059c000();
      FUN_0049a580();
      iVar5 = *(int *)(iVar5 + 0x108);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
        *(undefined4 *)(iVar5 + 0x18) = 1;
        *(undefined4 *)(iVar5 + 0x1c) = 0;
        *(undefined4 *)(iVar5 + 0x20) = 0;
        *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
      }
      FUN_0059c000();
      if ((in_stack_00000038 != '\0') &&
         (piVar4 = *(int **)(unaff_EBX + 0x5c), piVar4 != *(int **)(unaff_EBX + 0x60))) {
        do {
          iVar5 = *piVar4;
          iVar2 = FUN_005cbe06();
          if (iVar2 == 0) goto LAB_004cd0a1;
          piVar4 = piVar4 + 1;
        } while (piVar4 != *(int **)(unaff_EBX + 0x60));
      }
      iVar5 = 0;
LAB_004cd0a1:
      FUN_004a3a30();
      FUN_0059c000();
      FUN_0049a580();
      iVar5 = *(int *)(iVar5 + 0x108);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
        *(undefined4 *)(iVar5 + 0x18) = 1;
        *(undefined4 *)(iVar5 + 0x1c) = 0;
        *(undefined4 *)(iVar5 + 0x20) = 0;
        *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
      }
      FUN_0059c000();
      if ((in_stack_00000038 != '\0') &&
         (piVar4 = *(int **)(unaff_EBX + 0x5c), piVar4 != *(int **)(unaff_EBX + 0x60))) {
        do {
          iVar5 = *piVar4;
          iVar2 = FUN_005cbe06();
          if (iVar2 == 0) goto LAB_004cd161;
          piVar4 = piVar4 + 1;
        } while (piVar4 != *(int **)(unaff_EBX + 0x60));
      }
      iVar5 = 0;
LAB_004cd161:
      FUN_004a3a30();
      FUN_0059c000();
      FUN_0049a580();
      iVar5 = *(int *)(iVar5 + 0x108);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
        *(undefined4 *)(iVar5 + 0x18) = 1;
        *(undefined4 *)(iVar5 + 0x1c) = 0;
        *(undefined4 *)(iVar5 + 0x20) = 0;
        *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
      }
      piVar3 = piVar3 + 6;
      bVar1 = iStack00000020 < DAT_00727c50;
      iStack00000020 = iStack00000020 + 1;
    } while (bVar1);
  }
  piVar3 = *(int **)(unaff_EBX + 0x5c);
  DAT_00727c4c = *(int *)(PTR_PTR_00718068 + 0x34);
  if (piVar3 != *(int **)(unaff_EBX + 0x60)) {
    do {
      iVar5 = *piVar3;
      iVar2 = FUN_005cbe06();
      if (iVar2 == 0) goto LAB_004cd233;
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(unaff_EBX + 0x60));
  }
  iVar5 = 0;
LAB_004cd233:
  FUN_004a3a30();
  (**(code **)(*(int *)*SUB_0075dc74 + 8))();
  FUN_0059c000();
  FUN_0059c000();
  if (iVar5 != 0) {
    FUN_0049a580();
    iVar5 = *(int *)(iVar5 + 0x108);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar5 + 0x18) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      *(undefined4 *)(iVar5 + 0x20) = 0;
      *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
    }
  }
  piVar3 = *(int **)(unaff_EBX + 0x5c);
  if (piVar3 != *(int **)(unaff_EBX + 0x60)) {
    do {
      iVar5 = *piVar3;
      iVar2 = FUN_005cbe06();
      if (iVar2 == 0) goto LAB_004cd311;
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(unaff_EBX + 0x60));
  }
  iVar5 = 0;
LAB_004cd311:
  FUN_004a3a30();
  (**(code **)(*(int *)*SUB_0075dc74 + 8))();
  FUN_0059c000();
  FUN_0049a580();
  iVar2 = *(int *)(iVar5 + 0x108);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 0x18) = 1;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
  }
  if (*(int *)(*(int *)(in_stack_00000024 + 4) + 0xc) < DAT_00727c4c) {
    DAT_0075df50 = 2;
    iStack00000020 = 0xffbc381d;
  }
  else {
    iStack00000020 = 0xffffffff;
  }
  *(int *)(iVar5 + 0x11c) = iStack00000020;
  *(int *)(iVar5 + 0x150) = iStack00000020;
  piVar3 = *(int **)(in_stack_00000164 + 0x5c);
  if (piVar3 != *(int **)(in_stack_00000164 + 0x60)) {
    do {
      iVar5 = *piVar3;
      iVar2 = FUN_005cbe06();
      if (iVar2 == 0) goto LAB_004cd411;
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(in_stack_00000164 + 0x60));
  }
  iVar5 = 0;
LAB_004cd411:
  if (in_stack_00000028 != in_stack_0000002c) {
    *in_stack_00000028 = 0;
  }
  thunk_FUN_01059270();
  FUN_0059c000();
  FUN_0040abc0();
  FUN_005b2390();
  iVar2 = *(int *)(iVar5 + 0x108);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 0x18) = 1;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
  }
  iVar2 = thunk_FUN_01059270();
  if (iVar2 < 2) {
    DAT_0075df50 = 4;
    iStack00000020 = 0xffbc381d;
  }
  else {
    iStack00000020 = 0xffffffff;
  }
  *(int *)(iVar5 + 0x11c) = iStack00000020;
  *(int *)(iVar5 + 0x150) = iStack00000020;
  if (in_stack_00000028 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  return;
}

