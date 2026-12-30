// thunk_FUN_01062890 at 004897e0

/* WARNING: Removing unreachable block (ram,0x010628e8) */

void thunk_FUN_01062890(void)

{
  int iVar1;
  undefined4 *unaff_ESI;
  bool bVar2;
  
  iVar1 = DAT_0075e02c;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar2 = DAT_0075e02c != DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = iVar1;
  if (bVar2) {
    unaff_ESI[3] = 0;
    unaff_ESI[1] = *unaff_ESI;
    unaff_ESI[4] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

