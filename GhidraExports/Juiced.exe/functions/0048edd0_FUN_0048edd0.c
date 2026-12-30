// FUN_0048edd0 at 0048edd0

void __thiscall FUN_0048edd0(int param_1,undefined4 param_2)

{
  float fVar1;
  
  *(undefined4 *)(param_1 + 0x74) = param_2;
  fVar1 = *(float *)(param_1 + 0x74);
  if (fVar1 < 0.0) {
    *(undefined4 *)(param_1 + 0x74) = 0;
    return;
  }
  if (1.0 < fVar1) {
    *(undefined4 *)(param_1 + 0x74) = 0x3f800000;
    return;
  }
  *(float *)(param_1 + 0x74) = fVar1;
  return;
}

