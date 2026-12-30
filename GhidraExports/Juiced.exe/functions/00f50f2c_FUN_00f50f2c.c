// FUN_00f50f2c at 00f50f2c

void * __thiscall FUN_00f50f2c(void *param_1,uint param_2)

{
  FID_conflict__logic_error();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

