// FUN_004fd750 at 004fd750

void FUN_004fd750(void)

{
  undefined4 *unaff_EDI;
  bool bVar1;
  
  bVar1 = DAT_0075e02c == DAT_007181d4;
  unaff_EDI[1] = 1;
  *unaff_EDI = &PTR_LAB_006f5f78;
  if (bVar1) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = DAT_0075e02c + 1;
  FUN_004fd7c0();
  FUN_004094b0();
  thunk_FUN_01065dd0();
  return;
}

