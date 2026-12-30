// FUN_0054e660 at 0054e660

void FUN_0054e660(void)

{
  int iVar1;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  unaff_ESI[1] = 1;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xc] = 0;
  *unaff_ESI = &PTR_FUN_006f905c;
  (**(code **)*unaff_EDI)(unaff_ESI + 2,0x20);
  (**(code **)*unaff_EDI)(unaff_ESI + 0xe,4);
  iVar1 = unaff_ESI[0xe];
  if (iVar1 == 1) {
    (**(code **)*unaff_EDI)(unaff_ESI + 0xf,0x10);
  }
  else {
    if (iVar1 == 2) {
      (**(code **)*unaff_EDI)(unaff_ESI + 0xf,0x10);
      (**(code **)*unaff_EDI)(unaff_ESI + 0x13,4);
      (**(code **)*unaff_EDI)(unaff_ESI + 0x14,4);
      FUN_0054e3a0(unaff_ESI);
      return;
    }
    if (iVar1 == 3) {
      (**(code **)*unaff_EDI)(unaff_ESI + 0xf,0x10);
      FUN_0054e3a0(unaff_ESI);
      return;
    }
  }
  FUN_0054e3a0(unaff_ESI);
  return;
}

