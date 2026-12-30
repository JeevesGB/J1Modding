// thunk_FUN_0106b3c0 at 00456110

/* WARNING: Removing unreachable block (ram,0x0106b410) */

void thunk_FUN_0106b3c0(void)

{
  int iVar1;
  undefined4 *in_EAX;
  bool bVar2;
  
  iVar1 = DAT_0075e02c;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar2 = DAT_0075e02c != DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  *in_EAX = 0;
  in_EAX[1] = 0;
  in_EAX[2] = iVar1;
  if (bVar2) {
    in_EAX[3] = 0;
    in_EAX[1] = *in_EAX;
    thunk_FUN_0106bb50(10);
    *(undefined1 *)((int)in_EAX + 0x1b) = 0xff;
    *(undefined1 *)((int)in_EAX + 0x1a) = 0xff;
    *(undefined1 *)((int)in_EAX + 0x19) = 0xff;
    *(undefined1 *)(in_EAX + 6) = 0xff;
    in_EAX[4] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

