// FUN_005486f0 at 005486f0

void FUN_005486f0(uint param_1)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  
  iVar1 = *unaff_ESI;
  if ((uint)(unaff_ESI[3] - iVar1 >> 3) < param_1) {
    iVar2 = unaff_ESI[1] - iVar1 >> 3;
    if (iVar1 == 0) {
      if (param_1 == 0) {
        *unaff_ESI = 0;
        unaff_ESI[1] = iVar2 * 8;
        unaff_ESI[3] = 0;
        return;
      }
      iVar1 = FUN_004eea60(param_1 * 8);
    }
    else {
      iVar1 = FUN_00550eb0();
      if (*unaff_ESI != 0) {
        FUN_0059ade0();
      }
    }
    *unaff_ESI = iVar1;
    unaff_ESI[1] = iVar1 + iVar2 * 8;
    unaff_ESI[3] = iVar1 + param_1 * 8;
  }
  return;
}

