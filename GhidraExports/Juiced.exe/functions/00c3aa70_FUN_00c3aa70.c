// FUN_00c3aa70 at 00c3aa70

void FUN_00c3aa70(void *param_1,void *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00c3b1f0(param_3,param_4);
  FUN_00c3adb0(param_5);
  if (param_1 != (void *)0x0) {
    _free(param_1);
  }
  if (param_2 != (void *)0x0) {
    _free(param_2);
  }
  return;
}

