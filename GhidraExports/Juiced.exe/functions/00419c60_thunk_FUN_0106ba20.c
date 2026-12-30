// thunk_FUN_0106ba20 at 00419c60

/* WARNING: Removing unreachable block (ram,0x0106ba82) */

void thunk_FUN_0106ba20(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_EAX;
  undefined4 *unaff_ESI;
  bool bVar3;
  
  FUN_0041b6c0(unaff_ESI,in_EAX);
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  bVar3 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  *unaff_ESI = &PTR_FUN_006ede1c;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[9] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xb] = iVar2;
  if (iVar2 != iVar1) {
    bVar3 = DAT_0075dcb0 == (undefined4 *)0x0;
    unaff_ESI[0xc] = 0;
    if (bVar3) {
      DAT_0075dcb0 = unaff_ESI;
    }
    unaff_ESI[10] = unaff_ESI[9];
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

