// FUN_00d9d060 at 00d9d060

int __fastcall FUN_00d9d060(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 4) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) / 0x104;
  }
  return local_c;
}

