// FUN_0051f190 at 0051f190

void __fastcall FUN_0051f190(int param_1)

{
  *(undefined ***)(param_1 + -0x20) = &PTR_LAB_006f7488;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1c) + 4) + -0x1c + param_1) = &PTR_LAB_006f7484;
  if (*(int *)(param_1 + -0x14) != 0) {
    FUN_0051ccd0(*(undefined4 *)(DAT_0075e0ec + 0x204));
  }
  if (*(int *)(param_1 + -0x10) != 0) {
    FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),*(int *)(param_1 + -0x10));
  }
  FUN_0051ef10();
  return;
}

