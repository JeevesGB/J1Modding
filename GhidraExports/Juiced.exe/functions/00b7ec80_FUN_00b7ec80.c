// FUN_00b7ec80 at 00b7ec80

int FUN_00b7ec80(int param_1,int param_2,int param_3)

{
  uint local_c;
  int local_8;
  
  local_8 = 0;
  if (param_1 != 0) {
    while ((local_8 = (*DAT_0104d8ca)(param_1,param_3), local_8 != 0 &&
           (*(int *)(param_3 + 4) != param_2))) {
      local_c = *(uint *)(param_3 + 0x18) / 10;
      if (local_c < 1000) {
        local_c = 1000;
      }
      if (10000 < local_c) {
        local_c = 10000;
      }
      (*DAT_0104d5b6)(local_c);
    }
  }
  return local_8;
}

