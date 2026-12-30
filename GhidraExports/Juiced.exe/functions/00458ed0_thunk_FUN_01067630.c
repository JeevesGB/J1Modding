// thunk_FUN_01067630 at 00458ed0

void thunk_FUN_01067630(int *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5)

{
  while (param_1 != param_5) {
    if (*param_1 != 0) {
      FUN_0059ade0();
    }
    param_1 = param_1 + 4;
    if (param_1 == param_3) {
      param_1 = *(int **)(param_4 + 4);
      param_4 = param_4 + 4;
      param_3 = param_1 + 0x20;
    }
  }
  return;
}

