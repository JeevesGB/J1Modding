// FUN_00f54c6c at 00f54c6c

undefined4 __fastcall FUN_00f54c6c(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    local_c = 0;
  }
  else {
    local_c = (**(code **)(**(int **)(param_1 + 0x30) + 0x28))();
  }
  return local_c;
}

