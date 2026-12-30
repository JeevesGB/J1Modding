// FUN_005bb5f0 at 005bb5f0

void FUN_005bb5f0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *in_EAX;
  int iVar3;
  bool bVar4;
  
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  iVar3 = DAT_0075e02c + 1;
  bVar4 = DAT_0075e02c == DAT_007181d4;
  in_EAX[1] = 1;
  *in_EAX = &PTR_FUN_006fd9c0;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x1a] = 0;
  in_EAX[0x1b] = 0;
  in_EAX[0x1c] = iVar2;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar2 + 2;
  in_EAX[0x1d] = 0;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x1e] = 0;
  in_EAX[0x1f] = 0;
  in_EAX[0x20] = iVar3;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x21] = 0;
  in_EAX[0xe] = 0;
  in_EAX[0xc] = 0;
  in_EAX[0x12] = 0;
  in_EAX[0x13] = 0x3f800000;
  return;
}

