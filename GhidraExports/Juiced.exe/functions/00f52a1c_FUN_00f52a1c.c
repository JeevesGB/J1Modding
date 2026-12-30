// FUN_00f52a1c at 00f52a1c

int __fastcall FUN_00f52a1c(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 4) == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 10;
  }
  return local_c;
}

