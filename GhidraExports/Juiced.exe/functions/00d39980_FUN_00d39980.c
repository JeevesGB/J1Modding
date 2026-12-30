// FUN_00d39980 at 00d39980

void * __thiscall FUN_00d39980(void *param_1,uint param_2)

{
  FUN_00d38450();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

