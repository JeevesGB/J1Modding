// FUN_00429e20 at 00429e20

void __fastcall FUN_00429e20(undefined4 *param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  bool bVar2;
  
  iVar1 = param_1[2];
  if (iVar1 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar2 = iVar1 == DAT_007181d4;
  *in_EAX = 0;
  in_EAX[1] = 0;
  in_EAX[2] = iVar1;
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[3] = 0;
  FUN_00429820(*param_1,param_1[1]);
  return;
}

