// FUN_00f7dacc at 00f7dacc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f7dacc(undefined4 param_1,int param_2)

{
  if (param_2 == 1) {
    FUN_00f7db1c(0x10014050,param_1,0x100112a0);
    (*_DAT_10011074)(param_1);
  }
  else if (param_2 == 0) {
    FUN_00f7dbcc();
  }
  return 1;
}

