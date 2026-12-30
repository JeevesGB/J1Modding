// FUN_005f4eaa at 005f4eaa

void __thiscall FUN_005f4eaa(int param_1,int param_2,int param_3,undefined4 param_4)

{
  thunk_FUN_005dd547(param_4,*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3
                             + *(int *)(param_1 + 0x20),*(int *)(param_1 + 0x68) << 2);
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_005ecafa(param_4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_005ecd67(param_4);
  }
  return;
}

