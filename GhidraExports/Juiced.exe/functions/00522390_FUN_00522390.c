// FUN_00522390 at 00522390

void FUN_00522390(int param_1)

{
  while (param_1 != 0) {
    FUN_00522390(*(undefined4 *)(param_1 + 0xc));
    param_1 = *(int *)(param_1 + 8);
    FUN_0059ade0();
  }
  return;
}

