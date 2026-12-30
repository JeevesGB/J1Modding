// FUN_0058e830 at 0058e830

void FUN_0058e830(void)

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
  in_EAX[2] = 0;
  in_EAX[3] = 0;
  in_EAX[4] = iVar1;
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[5] = 0;
  *in_EAX = 0;
  in_EAX[1] = 0;
  in_EAX[6] = 0;
  return;
}

