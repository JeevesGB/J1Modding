// FUN_0041b480 at 0041b480

void FUN_0041b480(float param_1)

{
  float *in_EAX;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)fcos((float10)param_1);
  in_EAX[1] = 0.0;
  in_EAX[3] = 0.0;
  in_EAX[4] = 0.0;
  in_EAX[5] = 1.0;
  in_EAX[6] = 0.0;
  in_EAX[7] = 0.0;
  in_EAX[9] = 0.0;
  in_EAX[0xb] = 0.0;
  fVar2 = (float10)fsin((float10)param_1);
  *in_EAX = (float)fVar1;
  in_EAX[2] = (float)fVar2;
  in_EAX[8] = (float)-fVar2;
  in_EAX[10] = (float)fVar1;
  return;
}

