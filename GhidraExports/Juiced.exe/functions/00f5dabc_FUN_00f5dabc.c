// FUN_00f5dabc at 00f5dabc

int __fastcall FUN_00f5dabc(int param_1)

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

