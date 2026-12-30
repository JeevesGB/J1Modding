// FUN_00429d60 at 00429d60

void FUN_00429d60(void)

{
  float fVar1;
  float *in_EAX;
  
  fVar1 = 1.0 / (SQRT(in_EAX[3] * in_EAX[3] +
                      in_EAX[2] * in_EAX[2] + in_EAX[1] * in_EAX[1] + *in_EAX * *in_EAX) +
                1.1920929e-07);
  *in_EAX = fVar1 * *in_EAX;
  in_EAX[1] = fVar1 * in_EAX[1];
  in_EAX[2] = fVar1 * in_EAX[2];
  in_EAX[3] = fVar1 * in_EAX[3];
  return;
}

