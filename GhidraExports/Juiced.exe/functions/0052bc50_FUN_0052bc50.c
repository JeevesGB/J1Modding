// FUN_0052bc50 at 0052bc50

void __fastcall FUN_0052bc50(int param_1)

{
  *(undefined ***)(param_1 + -0x48) = &PTR_LAB_006f84b8;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x44) + 4) + -0x44 + param_1) = &PTR_LAB_006f84b4;
  if (*(int *)(param_1 + -0x2c) != 0) {
    thunk_FUN_00419ca3();
    *(int *)(param_1 + -0x2c) = 0;
  }
  if (*(int *)(param_1 + -0x28) != 0) {
    thunk_FUN_00419ca3();
    *(undefined4 *)(param_1 + -0x28) = 0;
  }
  FUN_005238d0();
  return;
}

