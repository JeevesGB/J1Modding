// FUN_00f80c4c at 00f80c4c

void * __thiscall FUN_00f80c4c(void *param_1,uint param_2)

{
  FUN_00f80c7c();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

