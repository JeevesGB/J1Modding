// FUN_0052e640 at 0052e640

void __fastcall FUN_0052e640(int param_1)

{
  *(undefined ***)(param_1 + -0x44) = &PTR_LAB_006f86ac;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x40) + 4) + -0x40 + param_1) = &PTR_LAB_006f86a8;
  if (*(int *)(param_1 + -0x28) != 0) {
    thunk_FUN_00419ca3();
    *(int *)(param_1 + -0x28) = 0;
  }
  if (*(int *)(param_1 + -0x24) != 0) {
    thunk_FUN_00419ca3();
    *(undefined4 *)(param_1 + -0x24) = 0;
  }
  FUN_005238d0();
  return;
}

