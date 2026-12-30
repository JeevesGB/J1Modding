// FUN_00407a30 at 00407a30

void __thiscall FUN_00407a30(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_EAX;
  float10 fVar4;
  float10 fVar5;
  float local_4;
  
  fVar4 = (float10)fcos((float10)param_2);
  fVar5 = (float10)fsin((float10)param_2);
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = param_1[2];
  *in_EAX = (float)fVar4 * *param_1 - (float)fVar5 * param_1[1];
  in_EAX[2] = fVar3;
  in_EAX[1] = (float)fVar5 * fVar2 + (float)fVar4 * fVar1;
  in_EAX[3] = local_4;
  return;
}

