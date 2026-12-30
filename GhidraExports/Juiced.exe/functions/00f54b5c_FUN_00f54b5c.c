// FUN_00f54b5c at 00f54b5c

undefined4 __fastcall FUN_00f54b5c(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    local_c = 0;
  }
  else {
    local_c = (**(code **)(**(int **)(param_1 + 0x30) + 0x10))();
  }
  return local_c;
}

