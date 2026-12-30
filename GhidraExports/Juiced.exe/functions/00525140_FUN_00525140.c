// FUN_00525140 at 00525140

void __fastcall FUN_00525140(int param_1)

{
  *(undefined ***)(param_1 + -0x10) = &PTR_LAB_006f7644;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xc) + 4) + -0xc + param_1) = &PTR_LAB_006f7640;
  if (*(int *)(param_1 + -8) != 0) {
    FUN_0059ade0();
    *(undefined4 *)(param_1 + -8) = 0;
  }
  if (*(int *)(param_1 + -4) != 0) {
    FUN_0059ade0();
    *(undefined4 *)(param_1 + -4) = 0;
  }
  *(undefined ***)(param_1 + -0x10) = &PTR_LAB_006f74ec;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xc) + 4) + -0xc + param_1) = &PTR_LAB_006f764c;
  DAT_0075e154 = 0;
  return;
}

