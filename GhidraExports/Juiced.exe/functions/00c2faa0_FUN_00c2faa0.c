// FUN_00c2faa0 at 00c2faa0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

size_t * FUN_00c2faa0(size_t *param_1,size_t *param_2,size_t param_3)

{
  size_t local_1014;
  byte local_100c [4096];
  int local_c;
  size_t *local_8;
  
  local_8 = param_1 + 1;
  local_1014 = *param_1;
  if (((int)local_1014 < 0x1000) && (-1 < (int)local_1014)) {
    _memset(local_100c,0,0x1000);
    _memcpy(local_100c,local_8,local_1014);
    for (local_c = local_1014 - 2; -1 < local_c; local_c = local_c + -1) {
      local_100c[local_c] = local_100c[local_c] ^ local_100c[local_c + 1];
    }
    local_1014 = local_1014 + 1;
    if ((int)param_3 < (int)local_1014) {
      local_1014 = param_3;
    }
    _memcpy(param_2,local_100c,local_1014);
    param_1 = param_2;
  }
  return param_1;
}

