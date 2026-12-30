// FUN_004e9280 at 004e9280

void FUN_004e9280(void)

{
  int in_EAX;
  
  if (DAT_0075df70 == 0xb) {
    DAT_0075dff0 = ((DAT_0075dff0 - *(float *)(in_EAX + 4)) * 0.5 + *(float *)(in_EAX + 8) +
                   DAT_0075dff0) * 0.5;
  }
  return;
}

