// FUN_00d9aa80 at 00d9aa80

undefined4 FUN_00d9aa80(char *param_1,int param_2)

{
  int local_c;
  
  if (0 < param_2) {
    for (local_c = 0; local_c < 4; local_c = local_c + 1) {
      if ((&DAT_0102b708)[local_c] == *param_1) {
        return 1;
      }
    }
  }
  return 0;
}

