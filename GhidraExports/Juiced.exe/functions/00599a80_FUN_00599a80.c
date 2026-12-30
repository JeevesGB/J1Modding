// FUN_00599a80 at 00599a80

void FUN_00599a80(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  
  iVar1 = *unaff_ESI;
  if ((uint)((unaff_ESI[3] - iVar1) / 0x50) < param_1) {
    iVar2 = unaff_ESI[1];
    if (iVar1 == 0) {
      if (param_1 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_004eea60(param_1 * 0x50);
      }
    }
    else {
      iVar3 = FUN_00599c60();
      if (*unaff_ESI != 0) {
        FUN_0059ade0();
      }
    }
    *unaff_ESI = iVar3;
    unaff_ESI[1] = ((iVar2 - iVar1) / 0x50) * 0x50 + iVar3;
    unaff_ESI[3] = param_1 * 0x50 + iVar3;
  }
  return;
}

