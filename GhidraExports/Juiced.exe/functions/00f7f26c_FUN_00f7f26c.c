// FUN_00f7f26c at 00f7f26c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00f7f26c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_8;
  
  local_8 = 0;
  if (_DAT_10014838 != (code *)0x0) {
    local_8 = (*_DAT_10014838)(param_1);
  }
  if (-1 < local_8) {
    local_8 = FUN_00f7f2bc(param_2,param_3);
  }
  return local_8;
}

