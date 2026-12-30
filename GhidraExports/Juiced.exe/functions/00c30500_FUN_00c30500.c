// FUN_00c30500 at 00c30500

void FUN_00c30500(void)

{
  int local_3c;
  undefined *local_38;
  char acStack_30 [32];
  int local_10;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  do {
    if (0x1f < local_8) {
      for (local_10 = 0; local_10 < 8; local_10 = local_10 + 1) {
        for (local_c = 0; (int)local_c < 0x40; local_c = local_c + 1) {
          local_38 = (undefined *)0x0;
          for (local_3c = 0; local_3c < 4; local_3c = local_3c + 1) {
            if (((int)(char)(&DAT_00f95ff0)
                            [(local_c & 0x20 | -(uint)((local_c & 1) != 0) & 0x10 |
                             (int)local_c >> 1 & 0xfU) + local_10 * 0x40] &
                8 >> ((byte)local_3c & 0x1f)) != 0) {
              local_38 = (undefined *)
                         (1 << (0x1fU - acStack_30[local_3c + local_10 * 4] & 0x1f) | (uint)local_38
                         );
            }
          }
          (&PTR_DAT_00f946f8)[local_10 * 0x40 + local_c] = local_38;
        }
      }
      return;
    }
    for (local_c = 0; (int)local_c < 0x20; local_c = local_c + 1) {
      if ((char)(&DAT_00f961f0)[local_c] + -1 == local_8) {
        acStack_30[local_8] = (char)local_c;
        break;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}

