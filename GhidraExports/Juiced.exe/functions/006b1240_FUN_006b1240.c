// FUN_006b1240 at 006b1240

void FUN_006b1240(void)

{
  ushort in_FPUControlWord;
  float10 in_ST0;
  float10 in_ST1;
  
  if ((DAT_007a22c0 != 0) && ((MXCSR & 0x1f80) == 0x1f80 && (in_FPUControlWord & 0x7f) == 0x7f)) {
    FUN_006b2280();
    return;
  }
  FUN_006b129d((double)in_ST1,(double)in_ST0);
  return;
}

