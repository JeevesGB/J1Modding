// FUN_00427070 at 00427070

float10 FUN_00427070(void)

{
  int in_EAX;
  float10 fVar1;
  
  fVar1 = (float10)*(float *)(in_EAX + 0x34) / (float10)*(float *)(in_EAX + 0x50);
  if ((float10)1.0 <= fVar1) {
    fVar1 = (float10)1.0;
  }
  return fVar1;
}

