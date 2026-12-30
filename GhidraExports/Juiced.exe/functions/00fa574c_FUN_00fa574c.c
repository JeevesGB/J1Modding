// FUN_00fa574c at 00fa574c

int FUN_00fa574c(int param_1,int param_2,int param_3)

{
  uint local_c;
  int local_8;
  
  local_8 = 0;
  if (param_1 != 0) {
    while ((local_8 = (*(code *)0xd5e81824)(param_1,param_3), local_8 != 0 &&
           (*(int *)(param_3 + 4) != param_2))) {
      local_c = *(uint *)(param_3 + 0x18) / 10;
      if (local_c < 1000) {
        local_c = 1000;
      }
      if (10000 < local_c) {
        local_c = 10000;
      }
      (*(code *)0xffff34a8)(local_c);
    }
  }
  return local_8;
}

