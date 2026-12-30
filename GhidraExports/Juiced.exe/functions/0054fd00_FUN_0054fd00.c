// FUN_0054fd00 at 0054fd00

void FUN_0054fd00(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *in_EAX;
  bool bVar3;
  
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  bVar3 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  *in_EAX = &PTR_FUN_006f9088;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[1] = 0;
  in_EAX[2] = 0;
  in_EAX[3] = iVar2;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[4] = 0;
  in_EAX[6] = 0;
  in_EAX[5] = param_1;
  return;
}

