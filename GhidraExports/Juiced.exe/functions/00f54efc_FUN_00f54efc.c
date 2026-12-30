// FUN_00f54efc at 00f54efc

undefined4 __thiscall FUN_00f54efc(int param_1,undefined1 param_2)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    local_c = 7;
  }
  else {
    local_c = (**(code **)(**(int **)(param_1 + 0x30) + 0x54))(param_2);
  }
  return local_c;
}

