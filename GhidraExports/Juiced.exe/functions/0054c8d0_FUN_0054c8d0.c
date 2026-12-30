// FUN_0054c8d0 at 0054c8d0

void __fastcall FUN_0054c8d0(float *param_1,float *param_2)

{
  float *in_EAX;
  
  *param_2 = param_1[4] * in_EAX[1] + in_EAX[2] * param_1[8] + *in_EAX * *param_1;
  param_2[1] = *in_EAX * param_1[1] + param_1[5] * in_EAX[1] + param_1[9] * in_EAX[2];
  param_2[2] = param_1[2] * *in_EAX + param_1[6] * in_EAX[1] + in_EAX[2] * param_1[10];
  param_2[3] = param_1[3] * *in_EAX + param_1[7] * in_EAX[1] + param_1[0xb] * in_EAX[2] + in_EAX[3];
  param_2[4] = in_EAX[5] * param_1[4] + in_EAX[4] * *param_1 + in_EAX[6] * param_1[8];
  param_2[5] = in_EAX[6] * param_1[9] + in_EAX[4] * param_1[1] + in_EAX[5] * param_1[5];
  param_2[6] = param_1[2] * in_EAX[4] + in_EAX[5] * param_1[6] + in_EAX[6] * param_1[10];
  param_2[7] = param_1[3] * in_EAX[4] + in_EAX[5] * param_1[7] + param_1[0xb] * in_EAX[6] +
               in_EAX[7];
  param_2[8] = param_1[4] * in_EAX[9] + in_EAX[8] * *param_1 + in_EAX[10] * param_1[8];
  param_2[9] = in_EAX[10] * param_1[9] + in_EAX[8] * param_1[1] + param_1[5] * in_EAX[9];
  param_2[10] = param_1[6] * in_EAX[9] + param_1[2] * in_EAX[8] + in_EAX[10] * param_1[10];
  param_2[0xb] = in_EAX[9] * param_1[7] + in_EAX[10] * param_1[0xb] + in_EAX[8] * param_1[3] +
                 in_EAX[0xb];
  param_2[0xc] = in_EAX[0xc] * *param_1 + in_EAX[0xe] * param_1[8] + in_EAX[0xd] * param_1[4];
  param_2[0xd] = param_1[5] * in_EAX[0xd] + param_1[9] * in_EAX[0xe] + in_EAX[0xc] * param_1[1];
  param_2[0xe] = in_EAX[0xe] * param_1[10] + in_EAX[0xc] * param_1[2] + in_EAX[0xd] * param_1[6];
  param_2[0xf] = in_EAX[0xd] * param_1[7] + in_EAX[0xc] * param_1[3] + param_1[0xb] * in_EAX[0xe] +
                 in_EAX[0xf];
  return;
}

