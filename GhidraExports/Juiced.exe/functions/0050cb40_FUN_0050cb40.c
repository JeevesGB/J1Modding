// FUN_0050cb40 at 0050cb40

void __fastcall FUN_0050cb40(float *param_1,float *param_2)

{
  float local_4;
  
  if (param_1[5] < *param_2) {
    param_1[5] = *param_2;
  }
  if (param_1[6] < param_2[1]) {
    param_1[6] = param_2[1];
  }
  if (param_1[7] < param_2[2]) {
    param_1[7] = param_2[2];
  }
  if (*param_2 < param_1[8]) {
    param_1[8] = *param_2;
  }
  if (param_2[1] < param_1[9]) {
    param_1[9] = param_2[1];
  }
  if (param_2[2] < param_1[10]) {
    param_1[10] = param_2[2];
  }
  param_1[3] = local_4;
  param_1[2] = (param_1[7] + param_1[10]) * 0.5;
  *param_1 = (param_1[8] + param_1[5]) * 0.5;
  param_1[1] = (param_1[6] + param_1[9]) * 0.5;
  param_1[4] = SQRT((param_1[7] - param_1[10]) * (param_1[7] - param_1[10]) +
                    (param_1[6] - param_1[9]) * (param_1[6] - param_1[9]) +
                    (param_1[5] - param_1[8]) * (param_1[5] - param_1[8])) * 0.5 + param_1[0xb];
  return;
}

