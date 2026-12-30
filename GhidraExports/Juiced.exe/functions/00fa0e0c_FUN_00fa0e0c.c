// FUN_00fa0e0c at 00fa0e0c

void * __thiscall FUN_00fa0e0c(void *param_1,uint param_2)

{
  FUN_00fa0dec();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

