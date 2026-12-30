// FUN_00515700 at 00515700

void FUN_00515700(int param_1)

{
  while (param_1 != 0) {
    FUN_00515700(*(undefined4 *)(param_1 + 0xc));
    param_1 = *(int *)(param_1 + 8);
    FUN_0059ade0();
    FUN_0059ade0();
  }
  return;
}

