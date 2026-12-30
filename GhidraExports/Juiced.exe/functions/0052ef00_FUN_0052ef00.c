// FUN_0052ef00 at 0052ef00

void __fastcall FUN_0052ef00(int param_1)

{
  *(undefined ***)(param_1 + -0x38) = &PTR_LAB_006f873c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x34) + 4) + -0x34 + param_1) = &PTR_LAB_006f8738;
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

