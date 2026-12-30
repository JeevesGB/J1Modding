// FUN_00646321 at 00646321

void __fastcall FUN_00646321(uint param_1)

{
  float *in_EAX;
  
  *in_EAX = (float)(param_1 >> 0xb & 0x1f) * 0.032258064;
  in_EAX[1] = (float)(param_1 >> 5 & 0x3f) * 0.015873017;
  in_EAX[2] = (float)(param_1 & 0x1f) * 0.032258064;
  in_EAX[3] = 1.0;
  return;
}

