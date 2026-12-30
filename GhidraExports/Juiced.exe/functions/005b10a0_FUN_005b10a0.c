// FUN_005b10a0 at 005b10a0

void __thiscall FUN_005b10a0(int *param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  if (0.0 <= param_2) {
    if (0.1 < param_2) {
      param_2 = 0.1;
    }
  }
  else {
    param_2 = 0.0;
  }
  fVar1 = (float)param_1[9];
  param_1[9] = (int)(fVar1 - param_2);
  fVar2 = (float)param_1[10] - param_2 * 3.0;
  param_1[10] = (int)fVar2;
  if (fVar2 < -1.0) {
    param_1[10] = 0x3f800000;
  }
  if (fVar1 - param_2 < 0.0) {
    param_1[9] = 0x3fc00000;
    param_1[7] = 0;
  }
  if ((float)param_1[9] < 1.0) {
    param_1[7] = (int)((1.0 - (float)param_1[9] * (float)param_1[9]) * param_3 * 7.0);
    param_1[8] = (int)((float)param_1[9] * 0.5);
  }
  if (param_1[6] == 0) {
    fVar1 = (float)param_1[2] - param_2 * (float)param_1[4];
    param_1[2] = (int)fVar1;
    if ((fVar1 < -(float)param_1[5]) && (*param_1 == 2)) {
      param_1[6] = 1;
    }
  }
  else {
    fVar1 = param_2 * (float)param_1[4] + (float)param_1[2];
    param_1[2] = (int)fVar1;
    if ((param_3 + (float)param_1[5] < fVar1) && (*param_1 == 2)) {
      param_1[6] = 0;
      return;
    }
  }
  return;
}

