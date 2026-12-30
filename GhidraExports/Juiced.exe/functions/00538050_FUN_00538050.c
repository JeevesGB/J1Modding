// FUN_00538050 at 00538050

undefined4 __thiscall FUN_00538050(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_EAX;
  
  fVar1 = in_EAX[4] * in_EAX[4] + in_EAX[5] * in_EAX[5] + in_EAX[6] * in_EAX[6];
  fVar2 = (*in_EAX - *param_1) * in_EAX[4] +
          (in_EAX[1] - param_1[1]) * in_EAX[5] + (in_EAX[2] - param_1[2]) * in_EAX[6];
  fVar2 = fVar2 + fVar2;
  fVar3 = in_EAX[2] * param_1[2] + param_1[1] * in_EAX[1] + *in_EAX * *param_1;
  fVar3 = fVar2 * fVar2 -
          (((*in_EAX * *in_EAX +
            in_EAX[1] * in_EAX[1] +
            in_EAX[2] * in_EAX[2] +
            *param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]) -
           (fVar3 + fVar3)) - param_1[4] * param_1[4]) * fVar1 * 4.0;
  if (0.0 < fVar3) {
    fVar1 = 0.5 / (fVar1 + 1.1920929e-07);
    fVar3 = SQRT(fVar3);
    *param_2 = (fVar3 - fVar2) * fVar1;
    *param_3 = (-fVar2 - fVar3) * fVar1;
    return 1;
  }
  return 0;
}

