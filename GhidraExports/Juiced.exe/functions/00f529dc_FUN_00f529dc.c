// FUN_00f529dc at 00f529dc

int __fastcall FUN_00f529dc(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 4) == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4) >> 10;
  }
  return local_c;
}

