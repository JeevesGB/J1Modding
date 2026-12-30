// FUN_00556710 at 00556710

undefined4 * __fastcall FUN_00556710(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  iVar1 = DAT_0075e02c;
  iVar2 = DAT_007181d4;
  bVar4 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  param_2[1] = 1;
  *param_2 = &PTR_FUN_006f91b0;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = iVar1;
  if (iVar1 == iVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_2[5] = 0;
  puVar3 = param_2 + 6;
  for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  param_2[0x106] = 0;
  return param_2;
}

