// FUN_0044ed24 at 0044ed24

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0044ed24(void)

{
  int iVar1;
  int iVar2;
  int *unaff_EBX;
  int unaff_EBP;
  int *piVar3;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_00000038;
  
  FUN_0042e410();
  FUN_0040abc0();
  if (*unaff_EBX == 1) {
    FUN_005af740();
    FUN_005af740();
    if (unaff_EBP != 0) {
      FUN_005af710();
      FUN_005af710();
    }
    FUN_0059c000(&DAT_006f087c,2);
    FUN_0040abc0();
  }
  else {
    FUN_0059c000(&DAT_006f087c,1);
    FUN_0040abc0();
  }
  FUN_005b15a0();
  if (in_stack_00000018 != 0) {
    FUN_0059ade0();
  }
  iVar1 = FUN_005af680(&DAT_006f0874);
  if (((iVar1 != 0) && (DAT_0075df6c != 0)) && (*(int *)(DAT_0075df6c + 0xc) == 0)) {
    FUN_005af090();
  }
  *(undefined4 *)(in_stack_00000014 + 0xc) = 0;
  *(undefined4 *)(in_stack_00000014 + 0x10) = 0;
  *(undefined4 *)(in_stack_00000014 + 0x14) = 0;
  *(undefined4 *)(in_stack_00000014 + 0x18) = 0;
  *(undefined4 *)(in_stack_00000014 + 0x20) = 0;
  *(undefined4 *)(in_stack_00000014 + 0x2c) = 0;
  *(undefined4 *)(in_stack_00000014 + 0x28) = 0;
  *(undefined4 *)(in_stack_00000014 + 0x1c) = 1;
  (**(code **)(**(int **)(SUB_0075dc74 + 4) + 0x10))(0);
  piVar3 = *(int **)(in_stack_00000038 + 0x5c);
  if (piVar3 != *(int **)(in_stack_00000038 + 0x60)) {
    do {
      iVar1 = *piVar3;
      iVar2 = FUN_005cbe06(iVar1 + 0x38,"COUNTDOWNBOX");
      if (iVar2 == 0) {
        *(undefined4 *)(iVar1 + 0x58) = 1;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(in_stack_00000038 + 0x60));
  }
  return 1;
}

