// FUN_0056d5c0 at 0056d5c0

void FUN_0056d5c0(void)

{
  int *unaff_ESI;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *unaff_ESI) {
    do {
      if ((code *)unaff_ESI[4] != (code *)0x0) {
        (*(code *)unaff_ESI[4])(unaff_ESI[2] * iVar1 + unaff_ESI[5]);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *unaff_ESI);
  }
  _free((void *)unaff_ESI[5]);
  _free(unaff_ESI);
  return;
}

