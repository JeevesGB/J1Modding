// FUN_0041d730 at 0041d730

void __fastcall FUN_0041d730(float *param_1)

{
  float fVar1;
  float *in_EAX;
  
  fVar1 = in_EAX[3] * in_EAX[3] + in_EAX[2] * in_EAX[2];
  *param_1 = 1.0 - (fVar1 + fVar1);
  fVar1 = in_EAX[1] * in_EAX[2] - *in_EAX * in_EAX[3];
  param_1[1] = fVar1 + fVar1;
  fVar1 = *in_EAX * in_EAX[2] + in_EAX[1] * in_EAX[3];
  param_1[2] = fVar1 + fVar1;
  fVar1 = *in_EAX * in_EAX[3] + in_EAX[1] * in_EAX[2];
  param_1[4] = fVar1 + fVar1;
  fVar1 = in_EAX[3] * in_EAX[3] + in_EAX[1] * in_EAX[1];
  param_1[5] = 1.0 - (fVar1 + fVar1);
  fVar1 = in_EAX[3] * in_EAX[2] - in_EAX[1] * *in_EAX;
  param_1[6] = fVar1 + fVar1;
  fVar1 = in_EAX[1] * in_EAX[3] - *in_EAX * in_EAX[2];
  param_1[8] = fVar1 + fVar1;
  fVar1 = in_EAX[3] * in_EAX[2] + in_EAX[1] * *in_EAX;
  param_1[9] = fVar1 + fVar1;
  fVar1 = in_EAX[2] * in_EAX[2] + in_EAX[1] * in_EAX[1];
  param_1[3] = 0.0;
  param_1[7] = 0.0;
  param_1[0xb] = 0.0;
  param_1[10] = 1.0 - (fVar1 + fVar1);
  return;
}

