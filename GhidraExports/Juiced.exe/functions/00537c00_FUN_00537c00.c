// FUN_00537c00 at 00537c00

void __thiscall FUN_00537c00(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *in_EAX;
  
  fVar1 = param_1[4];
  fVar2 = param_1[5];
  fVar4 = *param_1;
  fVar5 = param_1[1];
  fVar3 = param_1[3];
  in_EAX[2] = param_1[2] + param_1[6] * param_2;
  *in_EAX = fVar4 + fVar1 * param_2;
  in_EAX[1] = fVar5 + fVar2 * param_2;
  in_EAX[3] = fVar3;
  return;
}

