// FUN_005c93c0 at 005c93c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005c93c0(int param_1)

{
  _DAT_0075e898 = _DAT_0075e898 + -1;
  *(undefined ***)(param_1 + -0x28) = &PTR_FUN_006fe5ec;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 4) + -0x24 + param_1) = &PTR_LAB_006fe5f8;
  if (*(int *)(param_1 + -0x14) != 0) {
    FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),*(int *)(param_1 + -0x14));
  }
  if (*(int *)(param_1 + -0x18) != 0) {
    FUN_0051ccd0(*(undefined4 *)(DAT_0075e0ec + 0x204));
  }
  *(undefined ***)(param_1 + -0x28) = &PTR_LAB_006f6704;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 4) + -0x24 + param_1) = &PTR_LAB_006f6700;
  FUN_00510f20();
  return;
}

