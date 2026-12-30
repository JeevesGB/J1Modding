// FUN_0059e3d0 at 0059e3d0

void __fastcall FUN_0059e3d0(uint param_1)

{
  int iVar1;
  int *unaff_ESI;
  
  if (param_1 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x24)) {
    iVar1 = FUN_0059f560();
    FUN_0059f9d0(unaff_ESI[1]);
    unaff_ESI[1] = iVar1;
    return;
  }
  FUN_0059e870(unaff_ESI,unaff_ESI[1]);
  return;
}

