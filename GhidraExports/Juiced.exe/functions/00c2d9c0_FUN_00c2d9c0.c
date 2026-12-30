// FUN_00c2d9c0 at 00c2d9c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00c2d9c0(int param_1,int param_2,int param_3)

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
  else if ((param_3 + -0xc < 0) || (param_2 <= param_3 + 0xc)) {
    fVar1 = (float10)*(double *)(param_1 + param_3 * 8);
  }
  else {
    _Base = _malloc(200);
    for (local_14 = param_3 + -0xc; local_14 <= param_3 + 0xc; local_14 = local_14 + 1) {
      *(undefined8 *)((int)_Base + (local_14 - (param_3 + -0xc)) * 8) =
           *(undefined8 *)(param_1 + local_14 * 8);
    }
    _qsort(_Base,0x19,8,FUN_00c2d980);
    for (local_14 = 5; local_14 < 0x14; local_14 = local_14 + 1) {
      local_24 = local_24 + *(double *)((int)_Base + local_14 * 8);
      local_c = local_c + _DAT_010391b0;
    }
    _free(_Base);
    fVar1 = (float10)local_24 / (float10)local_c;
  }
  return fVar1;
}

