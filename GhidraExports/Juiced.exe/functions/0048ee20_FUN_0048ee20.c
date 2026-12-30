// FUN_0048ee20 at 0048ee20

void __thiscall FUN_0048ee20(int param_1,undefined4 param_2)

{
  float fVar1;
  
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  fVar1 = *(float *)(param_1 + 0x7c);
  if (fVar1 < 0.0) {
    *(undefined4 *)(param_1 + 0x7c) = 0;
    return;
  }
  if (1.0 < fVar1) {
    *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
    return;
  }
  *(float *)(param_1 + 0x7c) = fVar1;
  return;
}

