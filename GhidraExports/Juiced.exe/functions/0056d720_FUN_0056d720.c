// FUN_0056d720 at 0056d720

void FUN_0056d720(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  
  iVar3 = *unaff_ESI;
  iVar2 = iVar3;
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    if ((code *)unaff_ESI[4] != (code *)0x0) {
      (*(code *)unaff_ESI[4])(unaff_ESI[2] * iVar2 + unaff_ESI[5]);
    }
    if (iVar2 < *unaff_ESI + -1) {
      iVar1 = unaff_ESI[2];
      _memmove((void *)(iVar1 * iVar2 + unaff_ESI[5]),(void *)(iVar3 * iVar1 + unaff_ESI[5]),
               ((*unaff_ESI - iVar2) + -1) * iVar1);
    }
    *unaff_ESI = *unaff_ESI + -1;
    iVar3 = iVar3 + -1;
  }
  return;
}

