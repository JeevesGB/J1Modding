// FUN_0055b480 at 0055b480

void FUN_0055b480(void)

{
  int iVar1;
  int iVar2;
  undefined4 *in_EAX;
  bool bVar3;
  
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  bVar3 = DAT_0075e02c == DAT_007181d4;
  in_EAX[1] = 1;
  *in_EAX = &PTR_FUN_006f92c8;
  if (bVar3) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = DAT_0075e02c + 1;
  in_EAX[5] = 0;
  in_EAX[6] = 0;
  in_EAX[7] = iVar2;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[8] = 0;
  in_EAX[2] = 0;
  in_EAX[3] = 0;
  in_EAX[4] = 0;
  in_EAX[9] = 0;
  in_EAX[10] = 0;
  in_EAX[0xb] = 0;
  in_EAX[0xc] = 0;
  return;
}

