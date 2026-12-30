// FUN_00527a30 at 00527a30

void __fastcall FUN_00527a30(int param_1)

{
  *(undefined ***)(param_1 + -0x50) = &PTR_FUN_006f8094;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x4c) + 4) + -0x4c + param_1) = &PTR_LAB_006f8090;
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

