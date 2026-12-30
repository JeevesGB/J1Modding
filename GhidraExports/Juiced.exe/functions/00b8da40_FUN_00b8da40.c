// FUN_00b8da40 at 00b8da40

uint FUN_00b8da40(undefined4 param_1,int *param_2)

{
  uint local_c;
  int local_8;
  
  local_8 = 0;
  local_c = FUN_00b8d960(param_1,&local_8);
  if (param_2 != (int *)0x0) {
    if (*param_2 == local_8) {
      local_c = local_c | 0x10;
    }
    else {
      *param_2 = local_8;
    }
  }
  return local_c;
}

