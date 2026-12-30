// FUN_00646060 at 00646060

float10 __thiscall FUN_00646060(uint param_1,undefined4 param_2,int param_3)

{
  uint in_EAX;
  
  return ((float10)(float)(in_EAX | 0x3f000000) *
          (float10)*(float *)(&DAT_0070a5d8 + (param_1 & 0xff8)) +
         (float10)*(float *)(&DAT_0070a5dc + (param_1 & 0xff8))) *
         (float10)(float)(0xbeffffffU - param_3 >> 1 & 0xff800000);
}

