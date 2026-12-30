// FUN_00c63070 at 00c63070

int FUN_00c63070(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  uint local_8;
  
  iVar1 = FUN_00c62fd0(param_1,&local_8,param_2);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (local_8 & 0xffff) + DAT_00f18ac0;
  }
  return iVar1;
}

