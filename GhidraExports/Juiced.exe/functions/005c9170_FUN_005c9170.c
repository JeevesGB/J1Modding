// FUN_005c9170 at 005c9170

void __fastcall FUN_005c9170(int param_1)

{
  *(undefined ***)(param_1 + -0x1c) = &PTR_FUN_006fe5ec;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 4) + -0x18 + param_1) = &PTR_LAB_006fe5e8;
  if (*(int *)(param_1 + -8) != 0) {
    FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),*(int *)(param_1 + -8));
    *(undefined4 *)(param_1 + -8) = 0;
  }
  if (*(int *)(param_1 + -0xc) != 0) {
    FUN_0051ccd0(*(undefined4 *)(DAT_0075e0ec + 0x204));
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  *(undefined ***)(param_1 + -0x1c) = &PTR_LAB_006f6704;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 4) + -0x18 + param_1) = &PTR_LAB_006f6700;
  FUN_00510f20();
  return;
}

