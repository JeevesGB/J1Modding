// FUN_00566630 at 00566630

void FUN_00566630(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
  
  iVar1 = *unaff_EDI;
  if ((uint)((unaff_EDI[3] - iVar1) / 0x188) < param_1) {
    iVar2 = unaff_EDI[1];
    if (iVar1 == 0) {
      if (param_1 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_004eea60(param_1 * 0x188);
      }
    }
    else {
      iVar3 = FUN_005666d0();
      if (*unaff_EDI != 0) {
        FUN_0059ade0();
      }
    }
    *unaff_EDI = iVar3;
    unaff_EDI[1] = iVar3 + ((iVar2 - iVar1) / 0x188) * 0x188;
    unaff_EDI[3] = iVar3 + param_1 * 0x188;
  }
  return;
}

