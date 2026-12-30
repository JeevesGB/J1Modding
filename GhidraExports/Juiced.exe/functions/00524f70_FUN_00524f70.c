// FUN_00524f70 at 00524f70

void FUN_00524f70(int param_1)

{
  while (param_1 != 0) {
    FUN_00524f70(*(undefined4 *)(param_1 + 0xc));
    param_1 = *(int *)(param_1 + 8);
    FUN_0059ade0();
  }
  return;
}

