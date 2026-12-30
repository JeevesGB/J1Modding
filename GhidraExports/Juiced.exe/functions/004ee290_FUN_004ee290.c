// FUN_004ee290 at 004ee290

void FUN_004ee290(int param_1)

{
  while (param_1 != 0) {
    FUN_004ee290(*(undefined4 *)(param_1 + 0xc));
    param_1 = *(int *)(param_1 + 8);
    FUN_0059ade0();
  }
  return;
}

