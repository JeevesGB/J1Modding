// FUN_007b88f0 at 007b88f0

void * __thiscall FUN_007b88f0(void *param_1,uint param_2)

{
  FID_conflict__logic_error();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

