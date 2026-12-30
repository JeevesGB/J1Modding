// FUN_00f54c2c at 00f54c2c

undefined4 __thiscall FUN_00f54c2c(int param_1,undefined4 param_2)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    local_c = 7;
  }
  else {
    local_c = (**(code **)(**(int **)(param_1 + 0x30) + 0x20))(param_2);
  }
  return local_c;
}

