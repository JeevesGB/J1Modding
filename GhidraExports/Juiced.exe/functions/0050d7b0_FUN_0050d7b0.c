// FUN_0050d7b0 at 0050d7b0

void __fastcall FUN_0050d7b0(float *param_1)

{
  float *in_EAX;
  
  *in_EAX = *param_1 + *in_EAX;
  in_EAX[1] = param_1[1] + in_EAX[1];
  in_EAX[2] = param_1[2] + in_EAX[2];
  in_EAX[3] = param_1[3] + in_EAX[3];
  return;
}

