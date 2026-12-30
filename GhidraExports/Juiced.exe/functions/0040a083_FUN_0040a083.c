// FUN_0040a083 at 0040a083

undefined4 __thiscall FUN_0040a083(int param_1,float param_2)

{
  int in_EAX;
  bool in_ZF;
  
  if (in_ZF) {
    if (param_2 <= *(float *)(param_1 + 0x2c + in_EAX * 0x28)) {
      return 0;
    }
  }
  else {
    if (*(float *)(param_1 + 0x2c + in_EAX * 0x28) <= param_2) {
      return 0;
    }
    if (param_2 < 1.0) {
      return 0;
    }
  }
  return 1;
}

