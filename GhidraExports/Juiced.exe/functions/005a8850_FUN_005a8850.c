// FUN_005a8850 at 005a8850

void __thiscall FUN_005a8850(int param_1,undefined4 param_2)

{
  float fVar1;
  
  *(undefined4 *)(param_1 + 0xb4) = param_2;
  fVar1 = *(float *)(param_1 + 0xb4);
  if (fVar1 < 0.0) {
    *(undefined4 *)(param_1 + 0xb4) = 0;
    return;
  }
  if (1.0 < fVar1) {
    *(undefined4 *)(param_1 + 0xb4) = 0x3f800000;
    return;
  }
  *(float *)(param_1 + 0xb4) = fVar1;
  return;
}

