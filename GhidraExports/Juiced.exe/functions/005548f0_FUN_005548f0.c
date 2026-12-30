// FUN_005548f0 at 005548f0

void FUN_005548f0(int param_1)

{
  while (param_1 != 0) {
    FUN_005548f0(*(undefined4 *)(param_1 + 0xc));
    param_1 = *(int *)(param_1 + 8);
    FUN_0059ade0();
  }
  return;
}

