// thunk_FUN_00689e1a at 00689ccb

void thunk_FUN_00689e1a(void)

{
  int *piVar1;
  int unaff_EBX;
  int unaff_EBP;
  
  FUN_004eead0(*(undefined4 *)(unaff_EBP + -0x18));
  FUN_004eead0(*(undefined4 *)(unaff_EBP + -0x14));
  FUN_004eead0(*(undefined4 *)(unaff_EBP + -0x3c));
  FUN_004eead0(*(undefined4 *)(unaff_EBP + -0x1c));
  FUN_004eead0(0);
  FUN_004eead0(*(undefined4 *)(unaff_EBP + -0x28));
  FUN_004eead0(*(undefined4 *)(unaff_EBP + -0x34));
  FUN_004eead0(*(undefined4 *)(unaff_EBP + -0x2c));
  FUN_004eead0(*(undefined4 *)(unaff_EBP + -0x30));
  FUN_004eead0(*(undefined4 *)(unaff_EBP + -0x20));
  FUN_004eead0(*(undefined4 *)(unaff_EBX + 0x10c));
  *(undefined4 *)(unaff_EBX + 0x10c) = 0;
  FUN_004eead0(*(undefined4 *)(unaff_EBX + 0x124));
  *(undefined4 *)(unaff_EBX + 0x124) = 0;
  piVar1 = *(int **)(unaff_EBX + 0x1b0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(int *)(unaff_EBX + 0x1b0) = 0;
  }
  return;
}

