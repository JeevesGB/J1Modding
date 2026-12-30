// FUN_00c53eb0 at 00c53eb0

undefined4 FUN_00c53eb0(int param_1,int param_2)

{
  if (param_2 == 1) {
    return 0xffffffff;
  }
  *(int *)(param_1 + 8) = param_2;
  return 0;
}

