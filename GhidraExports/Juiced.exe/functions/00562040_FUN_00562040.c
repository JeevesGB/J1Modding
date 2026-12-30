// FUN_00562040 at 00562040

void FUN_00562040(void)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *unaff_EDI;
  
  *unaff_EDI = (int)&PTR_LAB_006f9818;
  if (unaff_EDI[0x16b] != -1) {
    piVar1 = (int *)(DAT_0079d29c + unaff_EDI[0x16b] * 0x18);
    *piVar1 = *piVar1 + -1;
  }
  if (unaff_EDI[0x117] != 0) {
    FUN_0056cea0();
    unaff_EDI[0x117] = 0;
  }
  if (DAT_0075e4a8 != 0) {
    FUN_0056d5c0();
    DAT_0075e4a8 = 0;
  }
  (**(code **)(*unaff_EDI + 0x10))();
  FUN_00564390();
  if (unaff_EDI[0x115] != 0) {
    FUN_00599670((int)unaff_EDI + 0x482,6);
    puVar2 = (undefined4 *)unaff_EDI[0x115];
    puVar2[1] = puVar2[1] + -1;
    uVar3 = puVar2[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
  }
  if (unaff_EDI[0x16c] != 0) {
    FUN_0059ade0();
  }
  if (unaff_EDI[0x11c] != 0) {
    FUN_0059ade0();
  }
  if (unaff_EDI[0x118] != 0) {
    FUN_0059ade0();
  }
  *unaff_EDI = (int)&PTR_FUN_006f97e0;
  FUN_00563fc0(unaff_EDI);
  FUN_00564390();
  if (unaff_EDI[0xe] != 0) {
    FUN_0059ade0();
  }
  FUN_00563a70();
  if (unaff_EDI[7] != 0) {
    FUN_0059ade0();
  }
  *unaff_EDI = (int)&PTR_FUN_006ee1bc;
  return;
}

