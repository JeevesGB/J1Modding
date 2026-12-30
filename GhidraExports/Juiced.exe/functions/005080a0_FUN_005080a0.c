// FUN_005080a0 at 005080a0

void FUN_005080a0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *in_EAX;
  bool bVar3;
  
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  bVar3 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  *in_EAX = &PTR_FUN_006f60dc;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x50] = 0;
  in_EAX[0x51] = 0;
  in_EAX[0x52] = iVar2;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x53] = 0;
  in_EAX[0x21] = 0;
  return;
}

