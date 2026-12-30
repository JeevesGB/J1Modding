// FUN_00f5065c at 00f5065c

int __fastcall FUN_00f5065c(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 4) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) / 0x1fe;
  }
  return local_c;
}

