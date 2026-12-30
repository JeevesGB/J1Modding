// FUN_007bbae0 at 007bbae0

int FUN_007bbae0(uint param_1,uint param_2)

{
  int local_c;
  uint local_8;
  
  local_c = 10;
  local_8 = (param_1 << 0xb ^ param_1 ^ param_2) % 0x6eb;
  while( true ) {
    if (local_c < 1) {
      return -1;
    }
    if ((*(uint *)(&DAT_00e863e4 + ((int)local_8 % 0x6eb) * 8) == param_1) ||
       (*(int *)(&DAT_00e863e4 + ((int)local_8 % 0x6eb) * 8) == 0)) break;
    local_8 = local_8 + 1;
    local_c = local_c + -1;
  }
  return (int)local_8 % 0x6eb;
}

