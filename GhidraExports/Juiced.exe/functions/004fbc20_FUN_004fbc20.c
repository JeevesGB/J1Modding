// FUN_004fbc20 at 004fbc20

void FUN_004fbc20(int param_1)

{
  while (param_1 != 0) {
    FUN_004fbc20(*(undefined4 *)(param_1 + 0xc));
    param_1 = *(int *)(param_1 + 8);
    FUN_0059ade0();
  }
  return;
}

