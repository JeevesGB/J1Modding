// FUN_0044da46 at 0044da46

float10 FUN_0044da46(void)

{
  int in_EAX;
  
  if ((*(int *)(in_EAX + 0x108) - *(int *)(in_EAX + 0x104) & 0xfffffffcU) != 0) {
    return (float10)*(float *)(*(int *)(in_EAX + 0x108) + -4) * (float10)9.549296;
  }
  return (float10)0.0 * (float10)9.549296;
}

