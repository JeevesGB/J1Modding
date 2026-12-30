// thunk_FUN_0105a7e0 at 0044da80

void __thiscall thunk_FUN_0105a7e0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *in_EAX;
  undefined4 *unaff_ESI;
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
  in_EAX[4] = param_2;
  if (unaff_ESI != (undefined4 *)0x0) {
    in_EAX[5] = *unaff_ESI;
    return;
  }
  in_EAX[5] = 0xffffffff;
  return;
}

