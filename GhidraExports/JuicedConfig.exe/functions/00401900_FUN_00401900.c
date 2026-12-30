// FUN_00401900 at 00401900

byte FUN_00401900(void)

{
  byte bVar1;
  
  bVar1 = DAT_0040f054 == 0 | (DAT_0040f04c == 0) * '\x02' + 2U;
  if (DAT_0040f044 == 0) {
    bVar1 = bVar1 | 0x10;
  }
  if (DAT_0040f048 == 0) {
    bVar1 = bVar1 | 8;
  }
  if (DAT_0040f050 == 0) {
    bVar1 = bVar1 | 0x20;
  }
  return bVar1;
}

