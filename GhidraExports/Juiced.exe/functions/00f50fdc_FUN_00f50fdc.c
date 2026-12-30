// FUN_00f50fdc at 00f50fdc

void * __thiscall FUN_00f50fdc(void *param_1,uint param_2)

{
  FUN_00f50fbc();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

