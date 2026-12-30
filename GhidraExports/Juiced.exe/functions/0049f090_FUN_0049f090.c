// FUN_0049f090 at 0049f090

undefined4 FUN_0049f090(void)

{
  float fVar1;
  int iVar2;
  int unaff_ESI;
  
  if ((*(float *)(unaff_ESI + 0x180) < 0.0) &&
     ((0.0 < *(float *)(unaff_ESI + 0xe8) || (0.0 < *(float *)(unaff_ESI + 0xe0))))) {
    *(undefined4 *)(unaff_ESI + 0x180) = 0xc0a00000;
    return 1;
  }
  fVar1 = *(float *)(unaff_ESI + 0x180) - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
  *(float *)(unaff_ESI + 0x180) = fVar1;
  if (fVar1 < -5.0) {
    iVar2 = _rand();
    *(float *)(unaff_ESI + 0x180) = (float)(iVar2 % DAT_0072454c);
  }
  return 0;
}

