// FUN_007b89a0 at 007b89a0

void * __thiscall FUN_007b89a0(void *param_1,uint param_2)

{
  FUN_007b8980();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

