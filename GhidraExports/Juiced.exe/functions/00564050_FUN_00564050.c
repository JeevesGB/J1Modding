// FUN_00564050 at 00564050

void FUN_00564050(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_EDI;
  bool bVar4;
  
  unaff_EDI[1] = 1;
  *unaff_EDI = &PTR_FUN_006f97e0;
  FUN_005a3c00();
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  iVar3 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar4 = DAT_0075e02c == DAT_007181d4;
  unaff_EDI[10] = 0;
  unaff_EDI[0xb] = 0;
  unaff_EDI[0xc] = iVar2;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar2 + 2;
  unaff_EDI[0xd] = 0;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EDI[0xe] = 0;
  unaff_EDI[0xf] = 0;
  unaff_EDI[0x10] = iVar3;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EDI[0x11] = 0;
  unaff_EDI[2] = 0;
  unaff_EDI[3] = 0;
  unaff_EDI[4] = 0;
  unaff_EDI[6] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[0x13] = 0;
  *(undefined2 *)(unaff_EDI + 0x15) = 0;
  unaff_EDI[0x12] = 0xffffffff;
  unaff_EDI[0x14] = 0xffffffff;
  return;
}

