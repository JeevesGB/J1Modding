// thunk_FUN_010669f0 at 0047fc10

void thunk_FUN_010669f0(void)

{
  int iVar1;
  undefined4 *unaff_ESI;
  bool bVar2;
  
  unaff_ESI[2] = 1;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[6] = 0;
  *unaff_ESI = &PTR_FUN_006f2664;
  unaff_ESI[9] = 0;
  FUN_00409370();
  iVar1 = DAT_0075e02c;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar2 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0xf] = 0;
  unaff_ESI[0x10] = iVar1;
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[0x11] = 0;
  FUN_00409370();
  return;
}

