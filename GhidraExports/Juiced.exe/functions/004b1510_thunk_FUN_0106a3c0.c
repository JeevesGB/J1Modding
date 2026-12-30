// thunk_FUN_0106a3c0 at 004b1510

void __fastcall thunk_FUN_0106a3c0(int param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  bool bVar2;
  
  iVar1 = *(int *)(param_1 + 0x13c);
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
  FUN_00429820(*(undefined4 *)(param_1 + 0x134),*(undefined4 *)(param_1 + 0x138));
  return;
}

