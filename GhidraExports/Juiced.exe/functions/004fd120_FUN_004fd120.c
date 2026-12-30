// FUN_004fd120 at 004fd120

void FUN_004fd120(int param_1)

{
  while (param_1 != 0) {
    FUN_004fd120(*(undefined4 *)(param_1 + 0xc));
    param_1 = *(int *)(param_1 + 8);
    FUN_0059ade0();
  }
  return;
}

