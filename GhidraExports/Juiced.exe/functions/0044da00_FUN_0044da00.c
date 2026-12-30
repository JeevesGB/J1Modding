// FUN_0044da00 at 0044da00

float10 FUN_0044da00(void)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = *(int *)(*(int *)(in_EAX + 0x168) + 200);
  if ((*(int *)(iVar1 + 0x108) - *(int *)(iVar1 + 0x104) & 0xfffffffcU) != 0) {
    return (float10)*(float *)(*(int *)(iVar1 + 0x108) + -4) * (float10)9.549296;
  }
  return (float10)0.0 * (float10)9.549296;
}

