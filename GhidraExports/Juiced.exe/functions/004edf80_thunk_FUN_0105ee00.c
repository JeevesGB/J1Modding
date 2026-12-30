// thunk_FUN_0105ee00 at 004edf80

void __fastcall thunk_FUN_0105ee00(uint param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (param_1 < (uint)(param_2[1] - *param_2 >> 4)) {
    DAT_0075e02c = iVar1;
    thunk_FUN_0105cb40(param_2,param_1 * 0x10 + *param_2);
    return;
  }
  DAT_0075e02c = iVar1;
  FUN_004ee180(param_2[1]);
  return;
}

