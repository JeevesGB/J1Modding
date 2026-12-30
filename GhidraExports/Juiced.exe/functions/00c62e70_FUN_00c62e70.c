// FUN_00c62e70 at 00c62e70

undefined4 FUN_00c62e70(void)

{
  undefined4 local_8;
  
  local_8 = DAT_00f18ac4;
  while (local_8 = local_8 + 2, local_8 < DAT_00f18ac8 - 6U) {
    *(ushort *)(DAT_00f18ac0 + local_8) =
         *(ushort *)(DAT_00f18ac0 + local_8) ^
         (*DAT_00f18acc << (sbyte)((ulonglong)local_8 % 7)) +
         (short)(local_8 << (sbyte)((ulonglong)local_8 % 4));
  }
  return 1;
}

