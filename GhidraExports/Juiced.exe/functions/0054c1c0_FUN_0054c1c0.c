// FUN_0054c1c0 at 0054c1c0

void FUN_0054c1c0(int param_1)

{
  int iVar1;
  undefined4 in_EAX;
  undefined4 *unaff_ESI;
  bool bVar2;
  
  if (param_1 != 0) {
    unaff_ESI[1] = &DAT_006f8f08;
    unaff_ESI[0x4e] = &PTR_FUN_006ee1bc;
    unaff_ESI[0x4f] = 1;
  }
  FUN_00530670(in_EAX,0);
  *unaff_ESI = &PTR_LAB_006f8fe0;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f8fdc;
  unaff_ESI[0x33] = 0;
  unaff_ESI[0x34] = 0;
  *unaff_ESI = &PTR_LAB_006f8ec8;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f8ec4;
  FUN_0054fd00(unaff_ESI);
  iVar1 = DAT_0075e02c;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar2 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  unaff_ESI[0x3d] = 0;
  unaff_ESI[0x3e] = 0;
  unaff_ESI[0x3f] = iVar1;
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[0x40] = 0;
  unaff_ESI[0x41] = 0;
  unaff_ESI[0x42] = 0;
  unaff_ESI[0x43] = 0;
  FUN_0054f9a0(unaff_ESI);
  return;
}

