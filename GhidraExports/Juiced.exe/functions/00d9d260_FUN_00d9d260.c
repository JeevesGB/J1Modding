// FUN_00d9d260 at 00d9d260

int __fastcall FUN_00d9d260(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 4) == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4) >> 3;
  }
  return local_c;
}

