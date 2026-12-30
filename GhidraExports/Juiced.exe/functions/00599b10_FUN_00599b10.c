// FUN_00599b10 at 00599b10

void FUN_00599b10(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  
  iVar1 = *unaff_ESI;
  if ((uint)((unaff_ESI[3] - iVar1) / 0x24) < param_1) {
    iVar2 = unaff_ESI[1];
    if (iVar1 == 0) {
      if (param_1 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_004eea60(param_1 * 0x24);
      }
    }
    else {
      iVar3 = FUN_00599ca0(iVar2);
      if (*unaff_ESI != 0) {
        FUN_0059ade0();
      }
    }
    *unaff_ESI = iVar3;
    unaff_ESI[1] = iVar3 + ((iVar2 - iVar1) / 0x24) * 0x24;
    unaff_ESI[3] = iVar3 + param_1 * 0x24;
  }
  return;
}

