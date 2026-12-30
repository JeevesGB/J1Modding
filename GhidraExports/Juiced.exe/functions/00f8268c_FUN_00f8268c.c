// FUN_00f8268c at 00f8268c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f8268c(void)

{
  undefined4 local_8;
  
  local_8 = _DAT_100148dc;
  while (local_8 = local_8 + 2, local_8 < _DAT_100148e0 - 6U) {
    *(ushort *)(_DAT_100148d8 + local_8) =
         *(ushort *)(_DAT_100148d8 + local_8) ^
         (*_DAT_100148e4 << (sbyte)((ulonglong)local_8 % 7)) +
         (short)(local_8 << (sbyte)((ulonglong)local_8 % 4));
  }
  return 1;
}

