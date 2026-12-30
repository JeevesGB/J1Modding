// FUN_00580230 at 00580230

float10 FUN_00580230(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  int unaff_ESI;
  int unaff_EDI;
  
  sVar4 = 0;
  sVar3 = 0;
  iVar2 = 0;
  if (0 < unaff_ESI) {
    do {
      sVar1 = *(short *)(unaff_EDI + iVar2 * 2);
      if (sVar1 < 0) {
        sVar1 = -sVar1;
      }
      sVar3 = sVar4;
      if (sVar4 < sVar1) {
        sVar3 = sVar1;
      }
      iVar2 = iVar2 + 1;
      sVar4 = sVar3;
    } while (iVar2 < unaff_ESI);
  }
  return (float10)(int)sVar3 * (float10)3.0517578125e-05;
}

