// FUN_00447640 at 00447640

void __thiscall FUN_00447640(int param_1,undefined4 param_2)

{
  float fVar1;
  
  *(undefined4 *)(param_1 + 0x130) = param_2;
  fVar1 = *(float *)(param_1 + 0x130);
  if (fVar1 < 0.0) {
    *(undefined4 *)(param_1 + 0x130) = 0;
    return;
  }
  if (1.0 < fVar1) {
    *(undefined4 *)(param_1 + 0x130) = 0x3f800000;
    return;
  }
  *(float *)(param_1 + 0x130) = fVar1;
  return;
}

