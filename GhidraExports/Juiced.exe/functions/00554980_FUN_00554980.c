// FUN_00554980 at 00554980

void FUN_00554980(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 *unaff_EDI;
  
  if (param_1 != 0) {
    unaff_EDI[1] = &DAT_006f9148;
    unaff_EDI[0x32] = &PTR_FUN_006ee1bc;
    unaff_EDI[0x33] = 1;
  }
  FUN_00533f10(0,0);
  *unaff_EDI = &PTR_LAB_006f74ec;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = &PTR_LAB_006f9160;
  unaff_EDI[0x2a] = 0;
  unaff_EDI[0x2f] = 0;
  unaff_EDI[0x30] = 0;
  unaff_EDI[0x31] = 0x3f800000;
  iVar2 = _rand();
  fVar1 = (float)iVar2;
  if (iVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  unaff_EDI[0x2b] = fVar1 * 3.051851e-05;
  iVar2 = _rand();
  fVar1 = (float)iVar2;
  if (iVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  unaff_EDI[0x2c] = fVar1 * 3.051851e-05;
  iVar2 = _rand();
  fVar1 = (float)iVar2;
  if (iVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  unaff_EDI[0x2d] = fVar1 * 3.051851e-05;
  iVar2 = _rand();
  fVar1 = (float)iVar2;
  if (iVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  unaff_EDI[0x2e] = fVar1 * 3.051851e-05;
  return;
}

