// FUN_0052cac0 at 0052cac0

void __fastcall FUN_0052cac0(int param_1)

{
  *(undefined ***)(param_1 + -0x6c) = &PTR_LAB_006f8574;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x68) + 4) + -0x68 + param_1) = &PTR_LAB_006f8570;
  if (*(int *)(param_1 + -0x50) != 0) {
    thunk_FUN_00419ca3();
    *(int *)(param_1 + -0x50) = 0;
  }
  if (*(int *)(param_1 + -0x4c) != 0) {
    thunk_FUN_00419ca3();
    *(undefined4 *)(param_1 + -0x4c) = 0;
  }
  FUN_005238d0();
  return;
}

