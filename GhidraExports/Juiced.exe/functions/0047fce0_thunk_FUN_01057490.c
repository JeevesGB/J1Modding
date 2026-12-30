// thunk_FUN_01057490 at 0047fce0

void thunk_FUN_01057490(void)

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
  in_EAX[2] = 1;
  *in_EAX = &PTR_LAB_006f2624;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[4] = 0;
  in_EAX[5] = 0;
  in_EAX[6] = iVar2;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar2 + 2;
  in_EAX[7] = 0;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[8] = 0;
  in_EAX[9] = 0;
  in_EAX[10] = iVar3;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0xb] = 0;
  return;
}

