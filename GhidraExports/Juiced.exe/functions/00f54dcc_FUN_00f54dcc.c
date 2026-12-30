// FUN_00f54dcc at 00f54dcc

undefined4 __thiscall FUN_00f54dcc(int param_1,undefined4 param_2)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    local_c = 7;
  }
  else {
    local_c = (**(code **)(**(int **)(param_1 + 0x30) + 0x40))(param_2);
  }
  return local_c;
}

