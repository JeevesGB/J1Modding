// FUN_00542d30 at 00542d30

void FUN_00542d30(void)

{
  int iVar1;
  int *unaff_EDI;
  
  iVar1 = 0;
  if (0 < *unaff_EDI) {
    do {
      if (*(int *)(unaff_EDI[1] + 4 + iVar1 * 8) != 0) {
        FUN_0059ade0();
        *(undefined4 *)(unaff_EDI[1] + 4 + iVar1 * 8) = 0;
      }
      *(undefined4 *)(unaff_EDI[1] + iVar1 * 8) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *unaff_EDI);
  }
  if (unaff_EDI[1] != 0) {
    FUN_0059ade0();
    unaff_EDI[1] = 0;
  }
  return;
}

