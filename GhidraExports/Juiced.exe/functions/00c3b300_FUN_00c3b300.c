// FUN_00c3b300 at 00c3b300

int FUN_00c3b300(int *param_1)

{
  int local_8;
  
  local_8 = 0;
  if (param_1 == (int *)0x0) {
    local_8 = 0;
  }
  else {
    for (; *param_1 != 0; param_1 = param_1 + 1) {
      local_8 = local_8 + 1;
    }
  }
  return local_8;
}

