// FUN_00528380 at 00528380

void __fastcall FUN_00528380(int param_1)

{
  *(undefined ***)(param_1 + -0x50) = &PTR_FUN_006f812c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x4c) + 4) + -0x4c + param_1) = &PTR_LAB_006f8128;
  if (*(int *)(param_1 + -0x34) != 0) {
    thunk_FUN_00419ca3();
    *(int *)(param_1 + -0x34) = 0;
  }
  if (*(int *)(param_1 + -0x10) != 0) {
    FUN_0059ade0();
  }
  FUN_005238d0();
  return;
}

