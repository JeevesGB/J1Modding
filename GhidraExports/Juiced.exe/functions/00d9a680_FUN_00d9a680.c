// FUN_00d9a680 at 00d9a680

int FUN_00d9a680(int param_1,undefined4 param_2,int param_3)

{
  int local_c;
  int local_8;
  
  local_8 = param_1;
  local_c = 0;
  while( true ) {
    if (param_3 <= local_c) {
      return local_8;
    }
    local_8 = FUN_00d9a640(local_8,param_2);
    if (local_8 == 0) break;
    local_c = local_c + 1;
  }
  return 0;
}

