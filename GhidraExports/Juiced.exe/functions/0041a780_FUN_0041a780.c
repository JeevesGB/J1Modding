// FUN_0041a780 at 0041a780

undefined4 FUN_0041a780(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((float)(&DAT_007279a0)[iVar1] < 0.0) {
      (&DAT_007279a0)[iVar1] = 0x3f800000;
      return 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 4);
  return 0;
}

