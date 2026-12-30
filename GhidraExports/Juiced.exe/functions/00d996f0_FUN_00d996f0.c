// FUN_00d996f0 at 00d996f0

int __fastcall FUN_00d996f0(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 4) == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4) >> 2;
  }
  return local_c;
}

