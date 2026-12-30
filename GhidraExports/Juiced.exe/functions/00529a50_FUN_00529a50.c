// FUN_00529a50 at 00529a50

void __fastcall FUN_00529a50(int param_1)

{
  *(undefined ***)(param_1 + -0x5c) = &PTR_LAB_006f8288;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x58) + 4) + -0x58 + param_1) = &PTR_LAB_006f8284;
  if (*(int *)(param_1 + -0x40) != 0) {
    thunk_FUN_00419ca3();
    *(int *)(param_1 + -0x40) = 0;
  }
  if (*(int *)(param_1 + -0x3c) != 0) {
    thunk_FUN_00419ca3();
    *(undefined4 *)(param_1 + -0x3c) = 0;
  }
  FUN_005238d0();
  return;
}

