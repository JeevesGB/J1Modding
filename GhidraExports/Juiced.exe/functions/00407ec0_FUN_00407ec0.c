// FUN_00407ec0 at 00407ec0

void __thiscall FUN_00407ec0(float *param_1,float param_2,float param_3)

{
  float fVar1;
  
  fVar1 = *param_1;
  if (fVar1 < param_2) {
    *param_1 = param_2;
    return;
  }
  if (param_3 < fVar1) {
    *param_1 = param_3;
    return;
  }
  *param_1 = fVar1;
  return;
}

