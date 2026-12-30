// FUN_01062e70 at 01062e70

undefined4 FUN_01062e70(void)

{
  uint unaff_ESI;
  
  if ((uint)((DAT_007691b4 - DAT_007691b0) / 0x208) <= unaff_ESI) {
    return 0;
  }
  return *(undefined4 *)(DAT_007691b0 + 0xf0 + unaff_ESI * 0x208);
}

