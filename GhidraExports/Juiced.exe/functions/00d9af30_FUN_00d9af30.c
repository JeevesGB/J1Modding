// FUN_00d9af30 at 00d9af30

uint FUN_00d9af30(uint param_1,int param_2,int param_3)

{
  uint local_14;
  uint local_c;
  int local_8;
  
  local_14 = 0xffffffff;
  local_8 = 0;
  for (local_c = 0; local_c < param_1; local_c = local_c + 1) {
    if ((((param_3 != 0) && (1 < local_c)) && (*(char *)(param_2 + local_c + -2) == -1)) &&
       (*(char *)(param_2 + local_c + -1) == '\x15')) {
      local_8 = 4;
    }
    if (local_8 == 0) {
      local_14 = local_14 >> 8 ^
                 *(uint *)(&DAT_0102b810 + ((*(byte *)(param_2 + local_c) ^ local_14) & 0xff) * 4);
    }
    else {
      local_8 = local_8 + -1;
    }
  }
  return local_14 ^ 0xffffffff;
}

