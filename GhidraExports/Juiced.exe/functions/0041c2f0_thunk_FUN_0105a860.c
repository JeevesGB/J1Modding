// thunk_FUN_0105a860 at 0041c2f0

void thunk_FUN_0105a860(void)

{
  int iVar1;
  int iVar2;
  undefined4 *in_EAX;
  
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = DAT_0075e02c + 1;
  in_EAX[2] = 0;
  in_EAX[3] = 0;
  in_EAX[4] = iVar2;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[5] = 0;
  in_EAX[8] = 0;
  *in_EAX = 0;
  in_EAX[1] = 0;
  in_EAX[6] = 0;
  in_EAX[7] = 0;
  in_EAX[9] = 0;
  in_EAX[10] = 0;
  return;
}

