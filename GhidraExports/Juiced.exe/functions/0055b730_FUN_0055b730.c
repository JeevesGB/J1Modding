// FUN_0055b730 at 0055b730

int FUN_0055b730(void)

{
  uint uVar1;
  int *piVar2;
  int unaff_ESI;
  int unaff_EDI;
  
  uVar1 = 0;
  if (*(uint *)(unaff_ESI + 0x20) != 0) {
    piVar2 = (int *)(unaff_ESI + 0x24);
    do {
      if (*piVar2 == unaff_EDI) {
        return uVar1 * 0x20 + 0x24 + unaff_ESI;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 8;
    } while (uVar1 < *(uint *)(unaff_ESI + 0x20));
  }
  return 0;
}

