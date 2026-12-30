// FUN_005534c0 at 005534c0

void FUN_005534c0(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,float param_9)

{
  float fVar1;
  float *in_EAX;
  
  fVar1 = 1.0 - param_9;
  *in_EAX = param_1 * param_9 + param_5 * fVar1;
  in_EAX[1] = param_2 * param_9 + param_6 * fVar1;
  in_EAX[2] = param_3 * param_9 + param_7 * fVar1;
  in_EAX[3] = param_4 * param_9 + fVar1 * param_8;
  return;
}

