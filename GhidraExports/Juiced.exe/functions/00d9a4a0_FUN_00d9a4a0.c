// FUN_00d9a4a0 at 00d9a4a0

undefined4 FUN_00d9a4a0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint local_c;
  uint local_8;
  
  local_c = FUN_00d9a770();
  local_8 = local_c ^ param_3;
  iVar1 = FUN_00d9a7b0(param_1,param_2,&local_c,2);
  if (iVar1 != 2) {
    FUN_00d9a7a0(2);
    param_1 = 0;
  }
  return param_1;
}

