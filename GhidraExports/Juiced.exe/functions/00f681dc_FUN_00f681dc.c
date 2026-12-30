// FUN_00f681dc at 00f681dc

int __fastcall FUN_00f681dc(int param_1)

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

