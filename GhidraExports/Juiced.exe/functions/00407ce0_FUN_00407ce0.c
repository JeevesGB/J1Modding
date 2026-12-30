// FUN_00407ce0 at 00407ce0

void __fastcall FUN_00407ce0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *in_EAX;
  
  fVar1 = param_1[3];
  fVar4 = *param_1;
  fVar2 = *param_2;
  fVar5 = param_1[1];
  fVar3 = param_2[1];
  in_EAX[2] = param_1[2] + param_2[2];
  *in_EAX = fVar4 + fVar2;
  in_EAX[1] = fVar5 + fVar3;
  in_EAX[3] = fVar1;
  return;
}

