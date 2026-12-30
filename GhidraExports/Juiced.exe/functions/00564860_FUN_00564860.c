// FUN_00564860 at 00564860

void FUN_00564860(void)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  bool bVar3;
  
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  bVar3 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  unaff_ESI[1] = 1;
  *unaff_ESI = &PTR_FUN_006f9914;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[5] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[7] = iVar2;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[8] = 0;
  unaff_ESI[2] = 0;
  FUN_005648c0();
  return;
}

