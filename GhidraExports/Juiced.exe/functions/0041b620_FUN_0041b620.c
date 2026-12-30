// FUN_0041b620 at 0041b620

void FUN_0041b620(float param_1)

{
  undefined4 *in_EAX;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)fcos((float10)param_1);
  *in_EAX = 0x3f800000;
  in_EAX[1] = 0;
  in_EAX[2] = 0;
  in_EAX[3] = 0;
  in_EAX[4] = 0;
  in_EAX[7] = 0;
  in_EAX[8] = 0;
  in_EAX[0xb] = 0;
  fVar2 = (float10)fsin((float10)param_1);
  in_EAX[5] = (float)fVar1;
  in_EAX[6] = (float)-fVar2;
  in_EAX[9] = (float)fVar2;
  in_EAX[10] = (float)fVar1;
  return;
}

