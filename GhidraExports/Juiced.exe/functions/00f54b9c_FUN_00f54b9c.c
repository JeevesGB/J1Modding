// FUN_00f54b9c at 00f54b9c

undefined4 __thiscall FUN_00f54b9c(int param_1,undefined4 param_2)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    local_c = 0;
  }
  else {
    local_c = (**(code **)(**(int **)(param_1 + 0x30) + 0x14))(param_2);
  }
  return local_c;
}

