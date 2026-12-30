// FUN_00c2dc40 at 00c2dc40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00c2dc40(int param_1,int param_2)

{
  undefined8 local_14;
  undefined4 local_8;
  
  local_14 = _DAT_01032d38;
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    local_14 = local_14 + *(double *)(param_1 + local_8 * 8);
  }
  return (float10)local_14 / (float10)param_2;
}

