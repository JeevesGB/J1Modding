// FUN_00510000 at 00510000

void FUN_00510000(int param_1)

{
  while (param_1 != 0) {
    FUN_00510000(*(undefined4 *)(param_1 + 0xc));
    param_1 = *(int *)(param_1 + 8);
    FUN_0059ade0();
  }
  return;
}

