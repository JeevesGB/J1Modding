// FUN_0052f960 at 0052f960

void __fastcall FUN_0052f960(int param_1)

{
  *(undefined ***)(param_1 + -0x58) = &PTR_LAB_006f87ec;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x54) + 4) + -0x54 + param_1) = &PTR_LAB_006f87e8;
  if (*(int *)(param_1 + -0x3c) != 0) {
    thunk_FUN_00419ca3();
    *(int *)(param_1 + -0x3c) = 0;
  }
  if (*(int *)(param_1 + -0x38) != 0) {
    thunk_FUN_00419ca3();
    *(undefined4 *)(param_1 + -0x38) = 0;
  }
  FUN_005238d0();
  return;
}

