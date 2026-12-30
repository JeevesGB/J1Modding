// FUN_00f8288c at 00f8288c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f8288c(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  uint local_8;
  
  iVar1 = FUN_00f827ec(param_1,&local_8,param_2);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (local_8 & 0xffff) + _DAT_100148d8;
  }
  return iVar1;
}

