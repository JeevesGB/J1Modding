// FUN_00f54e5c at 00f54e5c

undefined4 __thiscall FUN_00f54e5c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    local_c = 7;
  }
  else {
    local_c = (**(code **)(**(int **)(param_1 + 0x30) + 0x4c))(param_2,param_3);
  }
  return local_c;
}

