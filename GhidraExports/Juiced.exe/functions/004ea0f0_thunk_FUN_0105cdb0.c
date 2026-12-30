// thunk_FUN_0105cdb0 at 004ea0f0

undefined4 thunk_FUN_0105cdb0(void)

{
  uint unaff_ESI;
  
  if (((unaff_ESI < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208)) &&
      (*(int *)(DAT_007691b0 + 0xbc + unaff_ESI * 0x208) == 0)) &&
     (*(int *)(DAT_007691b0 + unaff_ESI * 0x208 + 0xdc) == 0)) {
    return 1;
  }
  return 0;
}

