// FUN_00f8108c at 00f8108c

void * __thiscall FUN_00f8108c(void *param_1,uint param_2)

{
  FUN_00f810bc();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

