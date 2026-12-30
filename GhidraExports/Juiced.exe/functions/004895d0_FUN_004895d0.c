// FUN_004895d0 at 004895d0

void __fastcall FUN_004895d0(float *param_1)

{
  int in_EAX;
  
  *(float *)(in_EAX + 0x278) = *(float *)(in_EAX + 0x278) + *param_1;
  *(float *)(in_EAX + 0x27c) = param_1[1] + *(float *)(in_EAX + 0x27c);
  *(float *)(in_EAX + 0x280) = param_1[2] + *(float *)(in_EAX + 0x280);
  return;
}

