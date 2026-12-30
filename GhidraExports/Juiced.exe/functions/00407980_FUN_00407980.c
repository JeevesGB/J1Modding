// FUN_00407980 at 00407980

void __fastcall FUN_00407980(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_EAX;
  
  fVar4 = *param_2;
  fVar1 = *param_1;
  fVar5 = param_2[1];
  fVar2 = param_1[1];
  fVar6 = param_2[2];
  fVar3 = param_1[2];
  in_EAX[3] = param_2[3];
  fVar4 = (fVar4 - fVar1) * param_3;
  *in_EAX = fVar4;
  fVar5 = (fVar5 - fVar2) * param_3;
  in_EAX[1] = fVar5;
  param_3 = (fVar6 - fVar3) * param_3;
  in_EAX[2] = param_3;
  fVar2 = *param_1;
  fVar1 = param_1[3];
  fVar3 = param_1[1];
  in_EAX[2] = param_3 + param_1[2];
  *in_EAX = fVar4 + fVar2;
  in_EAX[1] = fVar5 + fVar3;
  in_EAX[3] = fVar1;
  return;
}

