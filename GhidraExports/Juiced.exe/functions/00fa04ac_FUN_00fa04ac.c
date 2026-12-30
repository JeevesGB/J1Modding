// FUN_00fa04ac at 00fa04ac

int __fastcall FUN_00fa04ac(int param_1)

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

