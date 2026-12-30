// FUN_00933620 at 00933620

int __fastcall FUN_00933620(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 4) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0xc;
  }
  return local_c;
}

