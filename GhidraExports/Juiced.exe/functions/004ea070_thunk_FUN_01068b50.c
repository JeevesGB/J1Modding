// thunk_FUN_01068b50 at 004ea070

undefined4 thunk_FUN_01068b50(void)

{
  uint unaff_ESI;
  
  if ((uint)((DAT_007691b4 - DAT_007691b0) / 0x208) <= unaff_ESI) {
    return 0xffffffff;
  }
  return *(undefined4 *)(DAT_007691b0 + 0xc + unaff_ESI * 0x208);
}

