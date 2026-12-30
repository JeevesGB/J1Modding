// FUN_0056df80 at 0056df80

void FUN_0056df80(undefined4 *param_1)

{
  _free((void *)*param_1);
  if ((param_1[1] == 2) && ((void *)param_1[4] != (void *)0x0)) {
    _free((void *)param_1[4]);
    return;
  }
  return;
}

