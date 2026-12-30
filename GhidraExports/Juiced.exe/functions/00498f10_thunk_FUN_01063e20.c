// thunk_FUN_01063e20 at 00498f10

/* WARNING: Removing unreachable block (ram,0x01063e73) */

undefined4 * __fastcall thunk_FUN_01063e20(undefined4 *param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_0075e02c;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar2 = DAT_0075e02c != DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = iVar1;
  if (bVar2) {
    param_1[3] = 0;
    param_1[1] = *param_1;
    param_1[4] = 0;
    param_1[5] = 0;
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

