// FUN_00542400 at 00542400

void FUN_00542400(int param_1)

{
  while (param_1 != 0) {
    FUN_00542400(*(undefined4 *)(param_1 + 0xc));
    param_1 = *(int *)(param_1 + 8);
    FUN_0059ade0();
  }
  return;
}

