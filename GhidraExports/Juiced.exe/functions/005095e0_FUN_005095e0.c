// FUN_005095e0 at 005095e0

float10 FUN_005095e0(void)

{
  uint uVar1;
  
  uVar1 = ((&DAT_0075a2b8)[DAT_0075a2fc] << 9 | (uint)(&DAT_0075a2b8)[DAT_0075a2fc] >> 0x17) +
          ((&DAT_0075a2b8)[DAT_0075a300] << 0xd | (uint)(&DAT_0075a2b8)[DAT_0075a300] >> 0x13);
  (&DAT_0075a2b8)[DAT_0075a2fc] = uVar1;
  DAT_0075a2fc = DAT_0075a2fc + -1;
  if (DAT_0075a2fc < 0) {
    DAT_0075a2fc = 0x10;
  }
  DAT_0075a300 = DAT_0075a300 + -1;
  if (DAT_0075a300 < 0) {
    DAT_0075a300 = 0x10;
  }
  return (float10)(float)(uVar1 >> 9 | 0x3f800000) - (float10)1.0;
}

