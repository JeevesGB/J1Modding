// thunk_FUN_0105a170 at 0041a110

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0105a170(void)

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
  bVar2 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  *in_EAX = 0;
  in_EAX[1] = 0;
  in_EAX[2] = iVar1;
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[3] = 0;
  DAT_007279a0 = 0;
  DAT_007279a4 = 0;
  _DAT_007279a8 = 0;
  _DAT_007279ac = 0;
  return;
}

