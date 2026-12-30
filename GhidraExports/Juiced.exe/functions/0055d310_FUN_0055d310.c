// FUN_0055d310 at 0055d310

void __fastcall FUN_0055d310(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *unaff_ESI;
  undefined4 local_40 [16];
  
  puVar1 = local_40;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  if (param_2 < (uint)(unaff_ESI[1] - *unaff_ESI >> 6)) {
    thunk_FUN_010675e0(unaff_ESI);
    return;
  }
  FUN_0055d6b0(unaff_ESI,unaff_ESI[1],param_2 - (unaff_ESI[1] - *unaff_ESI >> 6));
  return;
}

