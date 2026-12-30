// FUN_00b7f180 at 00b7f180

void FUN_00b7f180(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 == -0x55443323)) {
    if (param_1[1] != 0) {
      (*(code *)param_1[10])(param_1[1]);
    }
    param_1[1] = 0;
    *param_1 = 0;
  }
  return;
}

