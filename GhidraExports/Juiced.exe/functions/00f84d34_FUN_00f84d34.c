// FUN_00f84d34 at 00f84d34

void * __thiscall FUN_00f84d34(void *param_1,byte param_2)

{
  FUN_00f84d1f();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

