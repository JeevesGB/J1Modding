// FUN_00d9a320 at 00d9a320

int FUN_00d9a320(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = param_1;
  if (0 < param_2) {
    local_8 = FUN_00d9a230(param_1,0);
  }
  local_8 = FUN_00d9a680(local_8,0,param_2);
  if (local_8 != 0) {
    iVar1 = FUN_00d9a900(local_8,param_3,0);
    if (iVar1 != 0) {
      local_8 = iVar1;
    }
  }
  return local_8;
}

