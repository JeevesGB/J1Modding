// FUN_0049fb80 at 0049fb80

undefined4 __thiscall FUN_0049fb80(int param_1,float param_2)

{
  if ((*(float *)(param_1 + 0x40) != 0.0) && (*(float *)(param_1 + 0x40) <= param_2)) {
    return 0;
  }
  *(float *)(param_1 + 0x40) = param_2;
  return 1;
}

