// FUN_00555c00 at 00555c00

void __fastcall FUN_00555c00(float *param_1)

{
  float fVar1;
  float *in_EAX;
  
  fVar1 = SQRT(in_EAX[8] * in_EAX[8] + in_EAX[4] * in_EAX[4] + *in_EAX * *in_EAX);
  *param_1 = fVar1;
  fVar1 = 1.0 / fVar1;
  *in_EAX = fVar1 * *in_EAX;
  in_EAX[4] = fVar1 * in_EAX[4];
  in_EAX[8] = fVar1 * in_EAX[8];
  fVar1 = SQRT(in_EAX[9] * in_EAX[9] + in_EAX[5] * in_EAX[5] + in_EAX[1] * in_EAX[1]);
  param_1[1] = fVar1;
  fVar1 = 1.0 / fVar1;
  in_EAX[1] = fVar1 * in_EAX[1];
  in_EAX[5] = fVar1 * in_EAX[5];
  in_EAX[9] = fVar1 * in_EAX[9];
  fVar1 = SQRT(in_EAX[10] * in_EAX[10] + in_EAX[6] * in_EAX[6] + in_EAX[2] * in_EAX[2]);
  param_1[2] = fVar1;
  fVar1 = 1.0 / fVar1;
  in_EAX[2] = fVar1 * in_EAX[2];
  in_EAX[6] = fVar1 * in_EAX[6];
  in_EAX[10] = fVar1 * in_EAX[10];
  return;
}

