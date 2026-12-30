// FUN_005e56b7 at 005e56b7

void __fastcall FUN_005e56b7(int param_1)

{
  FUN_005e2548();
  if (*(int *)(param_1 + 0x14) != 0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 8))(*(int **)(param_1 + 0x14));
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_004eead0(*(int *)(param_1 + 0x18));
  }
  FUN_005f718a();
  return;
}

