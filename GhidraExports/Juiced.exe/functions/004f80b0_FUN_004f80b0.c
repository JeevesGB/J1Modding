// FUN_004f80b0 at 004f80b0

void __fastcall FUN_004f80b0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_EAX;
  
  fVar6 = param_1[2] * param_2[2] + *param_2 * *param_1 + param_2[1] * param_1[1];
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar4 = *param_1;
  fVar5 = param_1[1];
  fVar3 = param_1[3];
  in_EAX[2] = param_1[2] - param_2[2] * fVar6;
  *in_EAX = fVar4 - fVar1 * fVar6;
  in_EAX[1] = fVar5 - fVar2 * fVar6;
  in_EAX[3] = fVar3;
  return;
}

