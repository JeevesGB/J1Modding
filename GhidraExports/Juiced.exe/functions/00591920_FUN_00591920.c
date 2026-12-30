// FUN_00591920 at 00591920

void FUN_00591920(int param_1)

{
  while (param_1 != 0) {
    FUN_00591920(*(undefined4 *)(param_1 + 0xc));
    param_1 = *(int *)(param_1 + 8);
    FUN_0059ade0();
  }
  return;
}

