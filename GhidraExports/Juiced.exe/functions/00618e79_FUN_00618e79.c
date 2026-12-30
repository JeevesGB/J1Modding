// FUN_00618e79 at 00618e79

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00618e79(void)

{
  int unaff_EBP;
  
  FUN_005fb3c6(*(undefined4 *)(unaff_EBP + -0x38),0,0);
  if (*(int *)(unaff_EBP + -0x5c) != 0) {
    FUN_005fae1b();
  }
  if (*(int *)(unaff_EBP + -0x4c) != 0) {
    FUN_004eead0();
  }
  if (*(int *)(unaff_EBP + -0x28) != 0) {
    FUN_006163aa();
  }
  if (*(int **)(unaff_EBP + -0x50) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_EBP + -0x50) + 8))();
    *(undefined4 *)(unaff_EBP + -0x50) = 0;
  }
  if (*(int **)(unaff_EBP + -0x30) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_EBP + -0x30) + 8))();
    *(undefined4 *)(unaff_EBP + -0x30) = 0;
  }
  if (*(int **)(unaff_EBP + -0x48) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_EBP + -0x48) + 8))();
    *(undefined4 *)(unaff_EBP + -0x48) = 0;
  }
  FUN_005f8a29();
  return;
}

