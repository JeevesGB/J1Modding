// thunk_FUN_0105fb20 at 0048b020

void __fastcall thunk_FUN_0105fb20(int param_1)

{
  int in_EAX;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00554b40(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_00554b40(*(int *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_00554b40(*(int *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x24));
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_00554b40(*(int *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x24));
  }
  if (in_EAX != 0) {
    if (*(int *)(param_1 + 0x4c) != 0) {
      LOCK();
      UNLOCK();
      return;
    }
    if (*(int *)(param_1 + 0x48) != 0) {
      FUN_00554b40(*(int *)(param_1 + 0x48),in_EAX);
    }
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_00554b40(*(int *)(param_1 + 0x50),in_EAX);
    }
    thunk_FUN_00419ca3();
  }
  return;
}

