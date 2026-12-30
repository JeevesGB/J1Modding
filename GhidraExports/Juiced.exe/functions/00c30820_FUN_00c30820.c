// FUN_00c30820 at 00c30820

void FUN_00c30820(void)

{
  int local_10;
  uint local_c;
  int local_8;
  
  for (local_8 = 0; local_8 < 0x100; local_8 = local_8 + 1) {
    local_c = local_8 << 0x18;
    for (local_10 = 0; local_10 < 8; local_10 = local_10 + 1) {
      if ((local_c & 0x80000000) == 0) {
        local_c = local_c << 1;
      }
      else {
        local_c = local_c << 1 ^ 0x8001801b;
      }
    }
    *(uint *)(&DAT_00f12040 + local_8 * 4) = local_c;
  }
  return;
}

