// FUN_00fa0d5c at 00fa0d5c

void * __thiscall FUN_00fa0d5c(void *param_1,uint param_2)

{
  FID_conflict__logic_error();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

