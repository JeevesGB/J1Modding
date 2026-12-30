// FUN_00407c90 at 00407c90

void __thiscall FUN_00407c90(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_EAX;
  
  fVar2 = *param_1;
  fVar1 = param_1[3];
  fVar3 = param_1[1];
  in_EAX[2] = param_1[2] * param_2;
  *in_EAX = fVar2 * param_2;
  in_EAX[1] = fVar3 * param_2;
  in_EAX[3] = fVar1;
  return;
}

