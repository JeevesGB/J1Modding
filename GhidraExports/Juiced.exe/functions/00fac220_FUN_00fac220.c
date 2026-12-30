// FUN_00fac220 at 00fac220

void * __thiscall FUN_00fac220(void *param_1,byte param_2)

{
  FUN_00fac23c();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

