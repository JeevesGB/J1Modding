// FUN_00d99510 at 00d99510

int __fastcall FUN_00d99510(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 4) == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  return local_c;
}

