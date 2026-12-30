// FUN_004fd860 at 004fd860

void FUN_004fd860(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_EDI;
  bool bVar3;
  
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  bVar3 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  *unaff_EDI = &PTR_LAB_006f5fa4;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EDI[6] = 0;
  unaff_EDI[7] = 0;
  unaff_EDI[8] = iVar2;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EDI[9] = 0;
  thunk_FUN_01065dd0();
  unaff_EDI[1] = param_1;
  unaff_EDI[2] = 0;
  return;
}

