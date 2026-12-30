// FUN_00f9f94c at 00f9f94c

void FUN_00f9f94c(int param_1,int param_2)

{
  uint uVar1;
  uint local_18;
  uint local_c;
  int local_8;
  
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    for (local_18 = 0; (int)local_18 < 0x10; local_18 = local_18 + 1) {
      for (local_c = 0; (int)local_c < 8; local_c = local_c + 1) {
        *(undefined1 *)(local_8 * 0x80 + param_1 + local_c + local_18 * 8) = 0;
      }
    }
  }
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    for (local_18 = 0; (int)local_18 < 0x10; local_18 = local_18 + 1) {
      for (local_c = 0; (int)local_c < 0x40; local_c = local_c + 1) {
        uVar1 = *(byte *)(param_2 + local_c) - 1;
        if (((int)uVar1 >> 2 == local_8) &&
           ((local_18 & *(uint *)((uVar1 & 3) * 4 + 0x41a380)) != 0)) {
          *(byte *)(local_8 * 0x80 + param_1 + local_18 * 8 + ((int)local_c >> 3)) =
               *(byte *)(local_8 * 0x80 + param_1 + local_18 * 8 + ((int)local_c >> 3)) |
               (byte)*(undefined4 *)((local_c & 7) * 4 + 0x41a360);
        }
      }
    }
  }
  return;
}

