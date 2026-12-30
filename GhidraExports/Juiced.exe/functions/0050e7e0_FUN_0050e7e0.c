// FUN_0050e7e0 at 0050e7e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0050e7e0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  
  fVar1 = *(float *)(*(int *)(param_1 + 0x48) + 0xc4);
  if ((fVar1 <= 0.05) && (fVar1 == 0.0)) {
    return 1;
  }
  FUN_005341c0();
  fVar1 = *(float *)(param_2 + 0x44);
  *(float *)(param_1 + 0x88) = fVar1;
  fVar2 = *(float *)(param_2 + 0x54);
  *(float *)(param_1 + 0x8c) = fVar2;
  fVar3 = *(float *)(param_2 + 100);
  *(float *)(param_1 + 0x90) = fVar3;
  fVar1 = fVar1 - *(float *)(param_1 + 0xb8);
  *(float *)(param_1 + 0xa8) = fVar1;
  *(float *)(param_1 + 0xac) = fVar2 - *(float *)(param_1 + 0xbc);
  *(float *)(param_1 + 0xb0) = fVar3 - *(float *)(param_1 + 0xc0);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0x94);
  *(float *)(param_1 + 0x98) = fVar1;
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0xb4);
  fVar1 = *(float *)(param_1 + 0xa8);
  FUN_00407c80(*(float *)(param_1 + 0xb0) * *(float *)(param_1 + 0xb0) +
               *(float *)(param_1 + 0xac) * *(float *)(param_1 + 0xac) + fVar1 * fVar1);
  FUN_00407c00();
  uVar4 = FUN_00420885();
  return uVar4;
}

