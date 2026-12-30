// FUN_004062a0 at 004062a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004062a0(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0xbc) - *(float *)(param_1 + 0xb8);
  fVar2 = fVar1 * *(float *)(param_1 + 0xd0) * param_2 * _FUN_006fe8dc;
  if (ABS(fVar1) < ABS(fVar2)) {
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xbc);
    return;
  }
  *(float *)(param_1 + 0xb8) = fVar2 + *(float *)(param_1 + 0xb8);
  return;
}

