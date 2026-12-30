// FUN_0049ed1f at 0049ed1f

float10 __fastcall FUN_0049ed1f(int param_1,int param_2)

{
  int in_EAX;
  
  if (((in_EAX != 0) && (in_EAX <= *(int *)(param_2 + 0x44))) && (*(int *)(param_1 + 0xfc) != 0)) {
    return (float10)*(float *)(param_1 + 0x90);
  }
  return (float10)0.0;
}

