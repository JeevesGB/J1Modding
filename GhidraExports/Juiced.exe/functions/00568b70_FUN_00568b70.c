// FUN_00568b70 at 00568b70

int __fastcall FUN_00568b70(ushort *param_1)

{
  byte bVar1;
  int iVar2;
  byte *unaff_EDI;
  
  iVar2 = 0;
  if (unaff_EDI == (byte *)0x0) {
    *param_1 = 0;
    return 1;
  }
  bVar1 = *unaff_EDI;
  while (bVar1 != 0) {
    unaff_EDI = unaff_EDI + 1;
    *param_1 = (ushort)bVar1;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + 1;
    bVar1 = *unaff_EDI;
  }
  *param_1 = 0;
  return iVar2 + 1;
}

