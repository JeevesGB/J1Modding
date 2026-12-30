// FUN_00f54e0c at 00f54e0c

undefined4 __thiscall
FUN_00f54e0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    local_c = 7;
  }
  else {
    local_c = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))(param_2,param_3,param_4);
  }
  return local_c;
}

