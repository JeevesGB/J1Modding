// FUN_005a5b90 at 005a5b90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005a5b90(undefined4 param_1,int param_2)

{
  _DAT_0075e808 = _DAT_0075e808 + -1;
  DAT_0075e800 = DAT_0075e800 - (*(uint *)(param_2 + -4) & 0x7fffffff);
  FUN_005a3e80(param_1);
  return;
}

