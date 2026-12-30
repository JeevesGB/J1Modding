// FUN_00b17230 at 00b17230

void * __thiscall FUN_00b17230(void *param_1,uint param_2)

{
  FUN_00b17260();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

