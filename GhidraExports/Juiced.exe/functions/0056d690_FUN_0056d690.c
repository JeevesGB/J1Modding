// FUN_0056d690 at 0056d690

void FUN_0056d690(void)

{
  int iVar1;
  int *unaff_ESI;
  int unaff_EDI;
  
  if ((code *)unaff_ESI[4] != (code *)0x0) {
    (*(code *)unaff_ESI[4])(unaff_ESI[2] * unaff_EDI + unaff_ESI[5]);
  }
  if (unaff_EDI < *unaff_ESI + -1) {
    iVar1 = unaff_ESI[2];
    _memmove((void *)(iVar1 * unaff_EDI + unaff_ESI[5]),
             (void *)((unaff_EDI + 1) * iVar1 + unaff_ESI[5]),
             ((*unaff_ESI - unaff_EDI) + -1) * iVar1);
  }
  *unaff_ESI = *unaff_ESI + -1;
  return;
}

