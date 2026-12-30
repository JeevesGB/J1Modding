// FUN_00d9a7b0 at 00d9a7b0

int FUN_00d9a7b0(int param_1,int param_2,int param_3,int param_4)

{
  int local_14;
  int local_10;
  
  local_10 = 0;
  local_14 = 0;
  do {
    if (param_2 <= local_14) {
      return local_10;
    }
    if (*(int *)(param_1 + local_14) == local_10 + -0x55555600) {
      *(int *)(param_1 + local_14) = *(int *)(param_3 + local_10 * 4);
      local_10 = local_10 + 1;
      local_14 = local_14 + 4;
      if (param_4 <= local_10) {
        return local_10;
      }
    }
    local_14 = local_14 + 1;
  } while( true );
}

