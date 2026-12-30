// FUN_005280f0 at 005280f0

void __fastcall FUN_005280f0(int param_1)

{
  *(undefined ***)(param_1 + -0x2c) = &PTR_LAB_006f8108;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x28) + 4) + -0x28 + param_1) = &PTR_LAB_006f8104;
  if (*(int *)(param_1 + -0xc) != 0) {
    thunk_FUN_00419ca3();
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  if (*(int *)(param_1 + -8) != 0) {
    thunk_FUN_00419ca3();
    *(undefined4 *)(param_1 + -8) = 0;
  }
  FUN_005238d0();
  return;
}

