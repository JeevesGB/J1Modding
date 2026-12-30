// FUN_005081a0 at 005081a0

void FUN_005081a0(void)

{
  uint uVar1;
  int *in_EAX;
  int iVar2;
  int *unaff_EDI;
  
  if (in_EAX != unaff_EDI) {
    uVar1 = (in_EAX[1] - *in_EAX) / 0xc;
    if ((uint)((unaff_EDI[3] - *unaff_EDI) / 0xc) < uVar1) {
      iVar2 = FUN_005082a0();
      if (*unaff_EDI != 0) {
        FUN_0059ade0();
      }
      unaff_EDI[3] = iVar2 + uVar1 * 0xc;
      *unaff_EDI = iVar2;
      unaff_EDI[1] = iVar2 + uVar1 * 0xc;
      return;
    }
    if (uVar1 <= (uint)((unaff_EDI[1] - *unaff_EDI) / 0xc)) {
      FUN_005082f0();
      unaff_EDI[1] = *unaff_EDI + uVar1 * 0xc;
      return;
    }
    FUN_005082f0();
    FUN_00599ba0();
    unaff_EDI[1] = *unaff_EDI + uVar1 * 0xc;
  }
  return;
}

