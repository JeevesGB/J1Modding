// FUN_0059e130 at 0059e130

undefined4 * __thiscall FUN_0059e130(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_EAX;
  bool bVar3;
  
  iVar1 = in_EAX[2];
  if (iVar1 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar3 = iVar1 == DAT_007181d4;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = iVar1;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[3] = 0;
  FUN_00429820(*in_EAX,in_EAX[1]);
  param_1[4] = *param_3;
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  bVar3 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  param_1[5] = param_2;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = iVar2;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[9] = 0;
  return param_1;
}

