// FUN_00f804cc at 00f804cc

void * __thiscall FUN_00f804cc(void *param_1,uint param_2)

{
  FUN_00f804fc();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

