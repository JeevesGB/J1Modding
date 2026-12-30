// FUN_005b8050 at 005b8050

undefined4 * __fastcall FUN_005b8050(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *extraout_EDX;
  bool bVar1;
  
  bVar1 = DAT_0075e84c == 0;
  param_2[1] = 1;
  *param_2 = &PTR_FUN_006fd764;
  if (bVar1) {
    DAT_0079d2b5 = DAT_0079d2b5 & 0xf7;
  }
  bVar1 = DAT_0075e844 == 0;
  *param_2 = &PTR_LAB_006fd5c0;
  if (bVar1) {
    FUN_005b86b0();
    param_2 = extraout_EDX;
  }
  return param_2;
}

