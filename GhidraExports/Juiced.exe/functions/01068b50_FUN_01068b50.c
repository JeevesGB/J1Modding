// FUN_01068b50 at 01068b50

undefined4 FUN_01068b50(void)

{
  uint unaff_ESI;
  
  if ((uint)((DAT_007691b4 - DAT_007691b0) / 0x208) <= unaff_ESI) {
    return 0xffffffff;
  }
  return *(undefined4 *)(DAT_007691b0 + 0xc + unaff_ESI * 0x208);
}

