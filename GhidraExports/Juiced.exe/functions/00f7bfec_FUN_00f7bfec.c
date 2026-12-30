// FUN_00f7bfec at 00f7bfec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00f7bfec(undefined4 *param_1)

{
  char *pcVar1;
  
  if ((*(char *)*param_1 == '\'') && (pcVar1 = (char *)(*_DAT_1001119c)(*param_1), *pcVar1 != '\''))
  {
    return 1;
  }
  return 0;
}

