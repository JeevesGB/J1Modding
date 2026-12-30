// FUN_004f91b0 at 004f91b0

void __fastcall FUN_004f91b0(int *param_1)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float local_14;
  
  local_14 = (float)param_1[0x19];
  fVar3 = (float10)(**(code **)(*param_1 + 8))();
  if (0.0 <= local_14) {
    if (fVar3 < (float10)local_14) {
      local_14 = (float)fVar3;
    }
  }
  else {
    local_14 = 0.0;
  }
  fVar3 = (float10)(**(code **)(*param_1 + 8))();
  if (fVar3 <= (float10)0.0) {
    fVar3 = (float10)1.0;
  }
  else {
    fVar3 = (float10)(**(code **)(*param_1 + 8))();
    fVar3 = (float10)local_14 / fVar3;
  }
  param_1[0x1c] =
       (int)(float)((fVar3 * (float10)1.1 - (float10)(float)param_1[0x18] * (float10)0.01) *
                   (float10)(float)param_1[0x26]);
  fVar1 = (float)param_1[0x1c];
  if (0.0 <= fVar1) {
    fVar2 = (float)param_1[0x26] * 1.1;
    if (fVar1 <= (float)param_1[0x26] * 1.1) {
      fVar2 = fVar1;
    }
  }
  else {
    fVar2 = 0.0;
  }
  param_1[0x1c] = (int)fVar2;
  fVar1 = (float)param_1[0x1c];
  param_1[0x1f] = (int)((float)param_1[10] * fVar1);
  param_1[0x1d] = (int)((float)param_1[8] * fVar1);
  param_1[0x1e] = (int)((float)param_1[9] * fVar1);
  param_1[0x20] = param_1[0xb];
  return;
}

