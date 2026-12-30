// FUN_004ea010 at 004ea010

undefined4 FUN_004ea010(void)

{
  uint unaff_EDI;
  
  if ((uint)((DAT_007691b4 - DAT_007691b0) / 0x208) <= unaff_EDI) {
    return 0xffffffff;
  }
  (**(code **)(*DAT_0075e020 + 0x10))(*(undefined4 *)(unaff_EDI * 0x208 + 0xc + DAT_007691b0));
  return *(undefined4 *)(unaff_EDI * 0x208 + 0xc + DAT_007691b0);
}

