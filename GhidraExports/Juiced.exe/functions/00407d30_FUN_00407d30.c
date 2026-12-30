// FUN_00407d30 at 00407d30

void __thiscall FUN_00407d30(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *in_EAX;
  float10 fVar6;
  float10 fVar7;
  float local_4;
  
  fVar6 = (float10)fcos((float10)param_2);
  fVar7 = (float10)fsin((float10)param_2);
  fVar1 = param_1[2];
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  fVar5 = *param_1;
  in_EAX[3] = local_4;
  in_EAX[2] = (float)(fVar6 * (float10)fVar4 - (float10)(float)fVar7 * (float10)fVar5);
  *in_EAX = (float)(fVar6 * (float10)fVar2 + fVar7 * (float10)fVar1);
  in_EAX[1] = fVar3;
  return;
}

