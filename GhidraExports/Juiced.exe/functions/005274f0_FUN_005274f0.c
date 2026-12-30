// FUN_005274f0 at 005274f0

void __fastcall FUN_005274f0(int param_1)

{
  *(undefined ***)(param_1 + -0x38) = &PTR_LAB_006f802c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x34) + 4) + -0x34 + param_1) = &PTR_LAB_006f8028;
  if (*(int *)(param_1 + -0x1c) != 0) {
    thunk_FUN_00419ca3();
    *(int *)(param_1 + -0x1c) = 0;
  }
  if (*(int *)(param_1 + -0x18) != 0) {
    thunk_FUN_00419ca3();
    *(undefined4 *)(param_1 + -0x18) = 0;
  }
  FUN_005238d0();
  return;
}

