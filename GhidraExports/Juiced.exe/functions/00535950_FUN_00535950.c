// FUN_00535950 at 00535950

void FUN_00535950(void)

{
  int iVar1;
  int iVar2;
  undefined4 *in_EAX;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  iVar3 = DAT_0075e02c + 1;
  bVar5 = DAT_0075e02c == DAT_007181d4;
  in_EAX[1] = 1;
  *in_EAX = &PTR_FUN_006f8c44;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x12] = 0;
  in_EAX[0x13] = 0;
  in_EAX[0x14] = iVar2;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar4 = iVar2 + 2;
  in_EAX[0x15] = 0;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x16] = 0;
  in_EAX[0x17] = 0;
  in_EAX[0x18] = iVar3;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar3 = iVar2 + 3;
  in_EAX[0x19] = 0;
  if (iVar4 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x1a] = 0;
  in_EAX[0x1b] = 0;
  in_EAX[0x1c] = iVar4;
  if (iVar4 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar2 + 4;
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
  in_EAX[0x2a] = 0;
  *(undefined1 *)(in_EAX + 2) = 0;
  in_EAX[0x22] = 0;
  in_EAX[0x23] = 0;
  in_EAX[0x24] = 0;
  in_EAX[0x25] = 0;
  in_EAX[0x26] = 0;
  in_EAX[0x27] = 0;
  in_EAX[0x28] = 0;
  in_EAX[0x29] = 0;
  return;
}

