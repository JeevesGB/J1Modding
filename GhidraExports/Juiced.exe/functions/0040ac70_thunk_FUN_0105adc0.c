// thunk_FUN_0105adc0 at 0040ac70

undefined4 * thunk_FUN_0105adc0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_EBX;
  undefined4 *unaff_EDI;
  bool bVar3;
  int iStack_10;
  
  puVar2 = param_1;
  iVar1 = DAT_0075e02c;
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff00);
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = DAT_0075e02c + 1;
  FUN_0040ad20(param_1);
  thunk_FUN_01060620(param_1);
  thunk_FUN_01067350(*unaff_EDI);
  if (iStack_10 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar3 = iStack_10 == DAT_007181d4;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = iStack_10;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  puVar2[3] = 0;
  FUN_0040af20(unaff_EBX,iVar1);
  if (unaff_EBX != 0) {
    FUN_0059ade0();
  }
  return puVar2;
}

