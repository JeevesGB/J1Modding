// FUN_00f5069c at 00f5069c

int __fastcall FUN_00f5069c(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 4) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x1fe;
  }
  return local_c;
}

