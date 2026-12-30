// FUN_005a1070 at 005a1070

void FUN_005a1070(int param_1)

{
  while (param_1 != 0) {
    FUN_005a1070(*(undefined4 *)(param_1 + 0xc));
    param_1 = *(int *)(param_1 + 8);
    FUN_0059ade0();
  }
  return;
}

