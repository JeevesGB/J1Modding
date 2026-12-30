// FUN_00c3b150 at 00c3b150

undefined4 FUN_00c3b150(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  int local_c;
  int local_8;
  
  if ((param_1 != 0) && (0 < param_2)) {
    for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
      for (local_c = 0; local_c < *(int *)(*(int *)(param_1 + local_8 * 4) + 8);
          local_c = local_c + 1) {
        if (*(int *)(local_c * 0x18 + *(int *)(*(int *)(param_1 + local_8 * 4) + 0x10)) == param_3)
        {
          if (param_4 != (int *)0x0) {
            *param_4 = local_8;
          }
          if (param_5 != (int *)0x0) {
            *param_5 = local_c;
          }
          return 1;
        }
      }
    }
  }
  return 0;
}

