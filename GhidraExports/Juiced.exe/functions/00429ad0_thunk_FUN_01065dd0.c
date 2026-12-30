// thunk_FUN_01065dd0 at 00429ad0

void thunk_FUN_01065dd0(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *unaff_ESI;
  bool bVar3;
  
  iVar1 = DAT_0075e02c;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar3 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = iVar1;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[3] = 0;
  puVar2 = (undefined1 *)FUN_004eea60(8);
  *unaff_ESI = puVar2;
  unaff_ESI[1] = puVar2;
  unaff_ESI[3] = puVar2 + 8;
  *puVar2 = 0;
  return;
}

