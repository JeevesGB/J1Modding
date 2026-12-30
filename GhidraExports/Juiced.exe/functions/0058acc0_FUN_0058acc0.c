// FUN_0058acc0 at 0058acc0

void FUN_0058acc0(float param_1)

{
  int iVar1;
  int unaff_EBX;
  int iVar2;
  int unaff_EDI;
  
  iVar2 = 0;
  if (0 < unaff_EBX) {
    do {
      iVar1 = _rand();
      iVar2 = iVar2 + 1;
      *(float *)(unaff_EDI + -4 + iVar2 * 4) =
           ((float)iVar1 * 3.051851e-05 - 0.5) * param_1 * 3.0 +
           *(float *)(unaff_EDI + -4 + iVar2 * 4);
    } while (iVar2 < unaff_EBX);
  }
  return;
}

