// FUN_005b5660 at 005b5660

void FUN_005b5660(float param_1)

{
  float fVar1;
  float *in_EAX;
  float10 fVar2;
  float10 fVar3;
  
  fVar2 = (float10)fcos((float10)param_1);
  fVar1 = *in_EAX;
  fVar3 = (float10)fsin((float10)param_1);
  *in_EAX = (float)((float10)fVar1 * fVar2 + -((float10)in_EAX[1] * fVar3));
  in_EAX[1] = (float)((float10)in_EAX[1] * fVar2 + (float10)fVar1 * fVar3);
  return;
}

