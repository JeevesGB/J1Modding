// FUN_00d9a3e0 at 00d9a3e0

undefined4 FUN_00d9a3e0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = FUN_00d9a770();
  local_c = param_3 - local_10;
  local_8 = local_c;
  iVar1 = FUN_00d9a7b0(param_1,param_2,&local_10,2);
  if (iVar1 != 2) {
    FUN_00d9a7a0(2);
    param_1 = 0;
  }
  return param_1;
}

