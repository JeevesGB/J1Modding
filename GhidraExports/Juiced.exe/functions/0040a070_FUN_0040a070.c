// FUN_0040a070 at 0040a070

undefined4 __thiscall FUN_0040a070(int param_1,float param_2)

{
  int in_EAX;
  undefined4 uVar1;
  
  if (in_EAX < 0x6d) {
    uVar1 = FUN_00418a92();
    return uVar1;
  }
  if ((param_2 < *(float *)(param_1 + 0x2c + in_EAX * 0x28)) && (1.0 <= param_2)) {
    return 1;
  }
  return 0;
}

