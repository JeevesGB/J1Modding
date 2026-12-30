// FUN_006b186c at 006b186c

void FUN_006b186c(void)

{
  ushort in_FPUControlWord;
  
  if ((DAT_007a22c0 != 0) && ((MXCSR & 0x1f80) == 0x1f80 && (in_FPUControlWord & 0x7f) == 0x7f)) {
    FUN_006b42c0();
    return;
  }
  __cintrindisp1();
  return;
}

