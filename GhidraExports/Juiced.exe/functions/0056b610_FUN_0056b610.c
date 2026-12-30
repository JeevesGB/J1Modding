// FUN_0056b610 at 0056b610

undefined4 FUN_0056b610(void)

{
  int iVar1;
  int *piVar2;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = 0;
  piVar2 = (int *)(unaff_ESI + 0xe0);
  do {
    if (*piVar2 == unaff_EDI) {
      return 1;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 10);
  iVar1 = (*(int *)(unaff_ESI + 0x108) + 1) % 10;
  *(int *)(unaff_ESI + 0x108) = iVar1;
  *(int *)(unaff_ESI + 0xe0 + iVar1 * 4) = unaff_EDI;
  return 0;
}

