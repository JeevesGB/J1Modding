// FUN_00f54a9c at 00f54a9c

undefined4 __fastcall FUN_00f54a9c(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    local_c = 0;
  }
  else {
    local_c = (**(code **)(**(int **)(param_1 + 0x30) + 4))();
  }
  return local_c;
}

