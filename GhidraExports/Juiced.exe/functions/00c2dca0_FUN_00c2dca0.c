// FUN_00c2dca0 at 00c2dca0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c2dca0(int param_1,int param_2)

{
  float10 fVar1;
  undefined8 local_14;
  undefined4 local_8;
  
  fVar1 = (float10)FUN_00c2dc40(param_1,param_2);
  local_14 = _DAT_01032d38;
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    local_14 = (*(double *)(param_1 + local_8 * 8) - (double)fVar1) *
               (*(double *)(param_1 + local_8 * 8) - (double)fVar1) + local_14;
  }
  FUN_00c58494(local_14 / (double)param_2);
  return;
}

