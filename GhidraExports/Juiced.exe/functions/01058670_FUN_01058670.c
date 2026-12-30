// FUN_01058670 at 01058670

int FUN_01058670(void)

{
  uint unaff_ESI;
  
  if ((uint)((DAT_007691b4 - DAT_007691b0) / 0x208) <= unaff_ESI) {
    return 0;
  }
  return DAT_007691b0 + 0xbc + unaff_ESI * 0x208;
}

