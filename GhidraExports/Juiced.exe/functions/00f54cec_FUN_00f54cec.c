// FUN_00f54cec at 00f54cec

undefined4 __thiscall FUN_00f54cec(int param_1,undefined4 param_2)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    local_c = 7;
  }
  else {
    local_c = (**(code **)(**(int **)(param_1 + 0x30) + 0x34))(param_2);
  }
  return local_c;
}

