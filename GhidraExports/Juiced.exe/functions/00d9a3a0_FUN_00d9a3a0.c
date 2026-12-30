// FUN_00d9a3a0 at 00d9a3a0

undefined4 FUN_00d9a3a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = param_3;
  iVar1 = FUN_00d9a7b0(param_1,param_2,&local_8,1);
  if (iVar1 != 1) {
    FUN_00d9a7a0(2);
    param_1 = 0;
  }
  return param_1;
}

