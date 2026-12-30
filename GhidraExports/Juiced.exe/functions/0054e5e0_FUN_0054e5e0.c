// FUN_0054e5e0 at 0054e5e0

void FUN_0054e5e0(void)

{
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  unaff_ESI[1] = 1;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xc] = 0;
  *unaff_ESI = &PTR_FUN_006f902c;
  (**(code **)*unaff_EDI)(unaff_ESI + 2,0x20);
  FUN_0054e3a0(unaff_ESI);
  return;
}

