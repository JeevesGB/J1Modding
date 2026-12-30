// FUN_00b8d910 at 00b8d910

int FUN_00b8d910(int param_1,uint param_2)

{
  undefined4 local_10;
  undefined4 local_8;
  
  local_8 = 0;
  for (local_10 = 0; local_10 < param_2 >> 2; local_10 = local_10 + 1) {
    local_8 = *(int *)(param_1 + local_10 * 4) + local_8;
  }
  return local_8;
}

