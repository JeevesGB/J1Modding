// FUN_00c63800 at 00c63800

void * __thiscall FUN_00c63800(void *param_1,uint param_2)

{
  FUN_00c63700();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

