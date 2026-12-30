// FUN_0055dc00 at 0055dc00

void FUN_0055dc00(void)

{
  int *in_EAX;
  int iVar1;
  int *unaff_ESI;
  uint uVar2;
  
  if (in_EAX != unaff_ESI) {
    uVar2 = in_EAX[1] - *in_EAX >> 3;
    if ((uint)(unaff_ESI[3] - *unaff_ESI >> 3) < uVar2) {
      iVar1 = FUN_00550eb0();
      if (*unaff_ESI != 0) {
        FUN_0059ade0();
      }
      unaff_ESI[3] = iVar1 + uVar2 * 8;
      *unaff_ESI = iVar1;
      unaff_ESI[1] = iVar1 + uVar2 * 8;
      return;
    }
    if (uVar2 <= (uint)(unaff_ESI[1] - *unaff_ESI >> 3)) {
      FUN_0055dca0();
      unaff_ESI[1] = *unaff_ESI + uVar2 * 8;
      return;
    }
    FUN_0055dca0();
    FUN_0055dbe0();
    unaff_ESI[1] = *unaff_ESI + uVar2 * 8;
  }
  return;
}

