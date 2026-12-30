// FUN_00f9f80c at 00f9f80c

void FUN_00f9f80c(void)

{
  int local_3c;
  uint local_38;
  char acStack_30 [32];
  int local_10;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  do {
    if (0x1f < local_8) {
      for (local_10 = 0; local_10 < 8; local_10 = local_10 + 1) {
        for (local_c = 0; (int)local_c < 0x40; local_c = local_c + 1) {
          local_38 = 0;
          for (local_3c = 0; local_3c < 4; local_3c = local_3c + 1) {
            if (((int)*(char *)(local_10 * 0x40 + 0x41a140 +
                               (local_c & 0x20 | -(uint)((local_c & 1) != 0) & 0x10 |
                               (int)local_c >> 1 & 0xfU)) & 8 >> ((byte)local_3c & 0x1f)) != 0) {
              local_38 = 1 << (0x1fU - acStack_30[local_3c + local_10 * 4] & 0x1f) | local_38;
            }
          }
          *(uint *)(local_10 * 0x100 + 0x41a390 + local_c * 4) = local_38;
        }
      }
      return;
    }
    for (local_c = 0; (int)local_c < 0x20; local_c = local_c + 1) {
      if (*(char *)(local_c + 0x41a340) + -1 == local_8) {
        acStack_30[local_8] = (char)local_c;
        break;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}

