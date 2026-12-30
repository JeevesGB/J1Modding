// FUN_00f5204c at 00f5204c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int * FUN_00f5204c(int *param_1,int *param_2,int param_3)

{
  int local_1014;
  byte local_100c [4096];
  int local_c;
  int *local_8;
  
  local_8 = param_1 + 1;
  local_1014 = *param_1;
  if ((local_1014 < 0x1000) && (-1 < local_1014)) {
    _memset(local_100c,0,0x1000);
    FUN_00f5e24c(local_100c,local_8,local_1014);
    for (local_c = local_1014 + -2; -1 < local_c; local_c = local_c + -1) {
      local_100c[local_c] = local_100c[local_c] ^ local_100c[local_c + 1];
    }
    local_1014 = local_1014 + 1;
    if (param_3 < local_1014) {
      local_1014 = param_3;
    }
    FUN_00f5e24c(param_2,local_100c,local_1014);
    param_1 = param_2;
  }
  return param_1;
}

