// FUN_00f54f3c at 00f54f3c

undefined4 __thiscall FUN_00f54f3c(int param_1,undefined4 param_2)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    local_c = 7;
  }
  else {
    local_c = (**(code **)(**(int **)(param_1 + 0x30) + 0x58))(param_2);
  }
  return local_c;
}

