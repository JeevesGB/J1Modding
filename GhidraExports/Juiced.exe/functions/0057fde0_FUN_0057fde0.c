// FUN_0057fde0 at 0057fde0

void FUN_0057fde0(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  char unaff_BL;
  undefined1 *unaff_EDI;
  
  if (unaff_BL == '\0') {
    FUN_0057fd90();
    return;
  }
  iVar2 = 0;
  do {
    unaff_EDI[iVar2] = (char)iVar2;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x100);
  iVar2 = 0xff;
  do {
    uVar3 = FUN_0057fd10();
    uVar1 = unaff_EDI[iVar2];
    unaff_EDI[iVar2] = unaff_EDI[uVar3 & 0xff];
    iVar2 = iVar2 + -1;
    unaff_EDI[uVar3 & 0xff] = uVar1;
  } while (-1 < iVar2);
  unaff_EDI[0x100] = unaff_EDI[1];
  unaff_EDI[0x101] = unaff_EDI[3];
  unaff_EDI[0x102] = unaff_EDI[5];
  unaff_EDI[0x103] = unaff_EDI[7];
  unaff_EDI[0x104] = *unaff_EDI;
  return;
}

