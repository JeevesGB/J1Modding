// FUN_00d9d2a0 at 00d9d2a0

int __fastcall FUN_00d9d2a0(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 4) == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3;
  }
  return local_c;
}

