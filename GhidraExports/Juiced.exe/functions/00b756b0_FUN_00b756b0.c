// FUN_00b756b0 at 00b756b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00b756b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_EAX;
  uint uVar1;
  
  if (DAT_00e8c19c == 0) {
    uVar1 = in_EAX & 0xffffff00;
  }
  else {
    _DAT_00e8c1a0 = param_2;
    uVar1 = FUN_00b75820(param_1,param_2,param_3);
  }
  return uVar1;
}

