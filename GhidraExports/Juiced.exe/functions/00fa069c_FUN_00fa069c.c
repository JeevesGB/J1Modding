// FUN_00fa069c at 00fa069c

int __fastcall FUN_00fa069c(int param_1)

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

