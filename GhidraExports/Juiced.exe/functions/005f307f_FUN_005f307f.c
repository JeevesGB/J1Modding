// FUN_005f307f at 005f307f

void __thiscall FUN_005f307f(int param_1,int param_2,int param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = FUN_005ecb74(param_4);
  }
  thunk_FUN_005dd48c(*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
                     *(int *)(param_1 + 0x20),param_4,*(int *)(param_1 + 0x68) << 2);
  return;
}

