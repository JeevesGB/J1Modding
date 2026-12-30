// FUN_00d380f0 at 00d380f0

void * __thiscall FUN_00d380f0(void *param_1,uint param_2)

{
  FUN_00d38120();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

