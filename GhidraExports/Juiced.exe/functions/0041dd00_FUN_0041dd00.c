// FUN_0041dd00 at 0041dd00

void __thiscall FUN_0041dd00(int param_1,float param_2)

{
  float fVar1;
  
  if (*(float *)(param_1 + 0x110) < param_2) {
    *(float *)(param_1 + 0x110) = param_2;
  }
  fVar1 = *(float *)(param_1 + 0x110);
  if (fVar1 < 0.0) {
    *(undefined4 *)(param_1 + 0x110) = 0;
    return;
  }
  if (1.0 < fVar1) {
    *(undefined4 *)(param_1 + 0x110) = 0x3f800000;
    return;
  }
  *(float *)(param_1 + 0x110) = fVar1;
  return;
}

