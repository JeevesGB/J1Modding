// FUN_0055b760 at 0055b760

int FUN_0055b760(void)

{
  uint uVar1;
  int *piVar2;
  int unaff_ESI;
  int unaff_EDI;
  
  uVar1 = 0;
  if ((unaff_ESI != 0) && (*(uint *)(unaff_ESI + 8) != 0)) {
    piVar2 = (int *)(unaff_ESI + 0xc);
    do {
      if (*piVar2 == unaff_EDI) {
        return unaff_ESI + 0xc + uVar1 * 0x14;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 5;
    } while (uVar1 < *(uint *)(unaff_ESI + 8));
  }
  return 0;
}

