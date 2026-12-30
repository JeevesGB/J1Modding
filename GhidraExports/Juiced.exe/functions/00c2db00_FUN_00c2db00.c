// FUN_00c2db00 at 00c2db00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00c2db00(int param_1,int param_2,int param_3)

{
  void *_Base;
  float10 fVar1;
  double local_24;
  int local_14;
  double local_c;
  
  local_24 = _DAT_01032d38;
  local_c = _DAT_01032d38;
  if ((param_3 < 0) || (param_2 <= param_3)) {
    fVar1 = (float10)_DAT_01032d38;
  }
  else if ((param_3 + -2 < 0) || (param_2 <= param_3 + 2)) {
    fVar1 = (float10)*(double *)(param_1 + param_3 * 8);
  }
  else {
    _Base = _malloc(0x28);
    for (local_14 = param_3 + -2; local_14 <= param_3 + 2; local_14 = local_14 + 1) {
      *(undefined8 *)((int)_Base + (local_14 - (param_3 + -2)) * 8) =
           *(undefined8 *)(param_1 + local_14 * 8);
    }
    _qsort(_Base,5,8,FUN_00c2d980);
    for (local_14 = 2; local_14 < 3; local_14 = local_14 + 1) {
      local_24 = local_24 + *(double *)((int)_Base + local_14 * 8);
      local_c = local_c + _DAT_010391b0;
    }
    _free(_Base);
    fVar1 = (float10)local_24 / (float10)local_c;
  }
  return fVar1;
}

