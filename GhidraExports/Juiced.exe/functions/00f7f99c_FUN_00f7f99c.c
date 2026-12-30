// FUN_00f7f99c at 00f7f99c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f7f99c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = (*_DAT_10011068)(param_1,param_2);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}

