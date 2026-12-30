// FUN_00f80b8c at 00f80b8c

void * __thiscall FUN_00f80b8c(void *param_1,uint param_2)

{
  FUN_00f80bbc();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

