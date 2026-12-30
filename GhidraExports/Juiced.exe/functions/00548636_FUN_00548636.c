// FUN_00548636 at 00548636

void __thiscall FUN_00548636(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *in_EAX;
  int iVar2;
  bool bVar3;
  
  iVar1 = DAT_007181d4;
  iVar2 = param_1 + 1;
  if (param_1 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar3 = param_1 == DAT_007181d4;
  *in_EAX = 0;
  in_EAX[1] = 0;
  in_EAX[2] = param_1;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = param_1 + 2;
  in_EAX[3] = 0;
  if (iVar2 == iVar1) {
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
  in_EAX[7] = 0;
  in_EAX[8] = param_2;
  return;
}

