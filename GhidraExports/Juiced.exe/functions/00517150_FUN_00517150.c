// FUN_00517150 at 00517150

float10 FUN_00517150(float param_1)

{
  float fVar1;
  
  fVar1 = (float)*(int *)(DAT_0075e0ec + 0x19c);
  if (*(int *)(DAT_0075e0ec + 0x19c) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if ((-2.0 < param_1) && (param_1 < 2.0)) {
    return (float10)-0.5;
  }
  if ((fVar1 - 2.0 < param_1) && (param_1 < fVar1 + 2.0)) {
    return (float10)fVar1;
  }
  return (float10)param_1;
}

