// FUN_004ec2f0 at 004ec2f0

void __thiscall FUN_004ec2f0(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_EAX;
  
  fVar2 = param_1[1];
  fVar1 = *param_1;
  fVar3 = param_1[3];
  in_EAX[2] = param_1[2] * param_2;
  in_EAX[3] = fVar3 * param_2;
  *in_EAX = fVar1 * param_2;
  in_EAX[1] = fVar2 * param_2;
  return;
}

