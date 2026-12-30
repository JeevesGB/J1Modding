// FUN_004445d1 at 004445d1

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004445d1(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_stack_00000030;
  char in_stack_00000068;
  char in_stack_000000a8;
  char in_stack_000000e8;
  
  FUN_0059c000();
  if ((in_stack_000000a8 != '\0') &&
     (puVar3 = *(undefined4 **)(unaff_EBX + 0x5c), puVar3 != *(undefined4 **)(unaff_EBX + 0x60))) {
    do {
      uVar5 = *puVar3;
      iVar1 = FUN_005cbe06();
      if (iVar1 == 0) goto LAB_00444614;
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(unaff_EBX + 0x60));
  }
  uVar5 = 0;
LAB_00444614:
  *(undefined4 *)(in_stack_00000030 + 0x334 + unaff_EBP * 4) = uVar5;
  if ((in_stack_00000068 != '\0') &&
     (puVar3 = *(undefined4 **)(unaff_EBX + 0x5c), puVar3 != *(undefined4 **)(unaff_EBX + 0x60))) {
    do {
      uVar5 = *puVar3;
      iVar1 = FUN_005cbe06();
      if (iVar1 == 0) goto LAB_00444651;
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(unaff_EBX + 0x60));
  }
  uVar5 = 0;
LAB_00444651:
  *(undefined4 *)(in_stack_00000030 + 0x35c + unaff_EBP * 4) = uVar5;
  if ((in_stack_000000e8 != '\0') &&
     (puVar3 = *(undefined4 **)(unaff_EBX + 0x5c), puVar3 != *(undefined4 **)(unaff_EBX + 0x60))) {
    do {
      uVar5 = *puVar3;
      iVar1 = FUN_005cbe06();
      if (iVar1 == 0) goto LAB_00444694;
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(unaff_EBX + 0x60));
  }
  uVar5 = 0;
LAB_00444694:
  iVar1 = *(int *)(in_stack_00000030 + 0x334 + unaff_EBP * 4);
  *(undefined4 *)(in_stack_00000030 + 900 + unaff_EBP * 4) = uVar5;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x58) = 1;
  }
  iVar1 = *(int *)(in_stack_00000030 + 0x35c + unaff_EBP * 4);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x58) = 1;
  }
  iVar1 = *(int *)(in_stack_00000030 + 900 + unaff_EBP * 4);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x58) = 1;
  }
  if (9 < unaff_EBP + 1) {
    *(undefined4 *)(in_stack_00000030 + 0x310) = 0;
    *(undefined4 *)(in_stack_00000030 + 0x3b4) = 0xffffffff;
    *(undefined4 *)(in_stack_00000030 + 0x3ac) = 0x40400000;
    *(undefined4 *)(in_stack_00000030 + 0x3b0) = 3;
    piVar4 = *(int **)(unaff_EBX + 0x5c);
    if (piVar4 != *(int **)(unaff_EBX + 0x60)) {
      do {
        iVar1 = *piVar4;
        iVar2 = FUN_005cbe06();
        if (iVar2 == 0) {
          if (iVar1 == 0) {
            return 1;
          }
          *(undefined4 *)(iVar1 + 0x128) = 1;
          return 1;
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != *(int **)(unaff_EBX + 0x60));
    }
    return 1;
  }
  switch(unaff_EBP) {
  case 0:
    FUN_0059c000();
    FUN_0059c000();
    break;
  case 1:
    FUN_0059c000();
    FUN_0059c000();
    break;
  case 2:
    FUN_0059c000();
    FUN_0059c000();
    break;
  default:
    FUN_0059c000();
    FUN_0059c000();
    break;
  case 4:
    FUN_0059c000();
    FUN_0059c000();
    break;
  case 5:
    FUN_0059c000();
    FUN_0059c000();
    break;
  case 7:
    FUN_0059c000();
    FUN_0059c000();
    break;
  case -1:
    FUN_0059c000();
    FUN_0059c000();
  }
  uVar5 = FUN_004445d1();
  return uVar5;
}

