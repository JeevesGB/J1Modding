// FUN_00518b60 at 00518b60

void FUN_00518b60(int param_1)

{
  while (param_1 != 0) {
    FUN_00518b60(*(undefined4 *)(param_1 + 0xc));
    param_1 = *(int *)(param_1 + 8);
    FUN_0059ade0();
  }
  return;
}

