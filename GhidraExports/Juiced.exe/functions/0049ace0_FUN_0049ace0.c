// FUN_0049ace0 at 0049ace0

float10 FUN_0049ace0(void)

{
  int *in_EAX;
  float10 fVar1;
  
  if (*(int *)(*(int *)(*in_EAX + 0x78) + 0x40) == 1) {
    fVar1 = (float10)FUN_0040a00e();
    return fVar1;
  }
  return (float10)*(float *)(*in_EAX + 0x90);
}

