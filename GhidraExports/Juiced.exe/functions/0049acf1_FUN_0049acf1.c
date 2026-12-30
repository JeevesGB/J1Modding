// FUN_0049acf1 at 0049acf1

float10 __fastcall FUN_0049acf1(int param_1,int param_2)

{
  int in_EAX;
  
  if (((param_1 != 0) && (param_1 <= *(int *)(param_2 + 0x44))) && (*(int *)(in_EAX + 0xfc) != 0)) {
    return (float10)*(float *)(in_EAX + 0x90);
  }
  return (float10)0.0;
}

