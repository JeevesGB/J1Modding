// FUN_009335e0 at 009335e0

int __fastcall FUN_009335e0(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 4) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) / 0xc;
  }
  return local_c;
}

