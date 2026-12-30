// FUN_00576c70 at 00576c70

void FUN_00576c70(undefined4 *param_1)

{
  _free((void *)*param_1);
  _free((void *)param_1[1]);
  _free((void *)param_1[3]);
  _free((void *)param_1[2]);
  return;
}

