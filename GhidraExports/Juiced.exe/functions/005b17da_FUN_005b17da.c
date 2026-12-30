// FUN_005b17da at 005b17da

void FUN_005b17da(void)

{
  float fVar1;
  int unaff_ESI;
  int unaff_EDI;
  bool in_ZF;
  int iStack00000004;
  
  if (!in_ZF) {
    fVar1 = (float)(DAT_0071d5b0 * unaff_EDI);
    if (DAT_0071d5b0 * unaff_EDI < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    iStack00000004 = (int)ROUND(fVar1 * 0.0015625);
    (**(code **)(**(int **)(unaff_ESI + 0xc0) + 0x10))();
  }
  if (*(int *)(unaff_ESI + 0xc4) != 0) {
    fVar1 = (float)(DAT_0071d5b0 * unaff_EDI);
    if (DAT_0071d5b0 * unaff_EDI < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    iStack00000004 = (int)ROUND(fVar1 * 0.0015625);
    (**(code **)(**(int **)(unaff_ESI + 0xc4) + 0x10))();
  }
  return;
}

