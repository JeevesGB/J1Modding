// FUN_00539980 at 00539980

undefined4 __fastcall FUN_00539980(float *param_1)

{
  float *in_EAX;
  
  if ((in_EAX[1] - param_1[1]) * (in_EAX[1] - param_1[1]) +
      (in_EAX[2] - param_1[2]) * (in_EAX[2] - param_1[2]) +
      (*in_EAX - *param_1) * (*in_EAX - *param_1) <
      (param_1[4] + in_EAX[4]) * (param_1[4] + in_EAX[4])) {
    return 1;
  }
  return 0;
}

