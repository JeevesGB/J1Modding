// FUN_0041aea0 at 0041aea0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0041aea0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  fVar1 = *(float *)(param_1 + 0x10) - *(float *)(param_1 + 0xb8);
  fVar2 = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 0xbc);
  fVar3 = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 0xc0);
  fVar4 = (float10)FUN_00407c80(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  if ((float10)_DAT_0072429c < fVar4) {
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0x1c);
    if (*(int *)(*(int *)(param_1 + 0xc) + 0x80) != 0) {
      fVar4 = (float10)FUN_00505100();
      *(float *)(param_1 + 200) = (float)fVar4;
    }
  }
  fVar2 = *(float *)(param_1 + 200) - *(float *)(param_1 + 0x48);
  fVar1 = *(float *)(param_1 + 0x24);
  if (fVar1 < 500.0) {
    fVar1 = 500.0;
  }
  fVar1 = _DAT_00724298 * fVar1;
  if (fVar1 < fVar2) {
    fVar2 = fVar1;
  }
  if (fVar2 < -fVar1) {
    fVar2 = -fVar1;
  }
  *(float *)(param_1 + 0x48) = fVar2 + *(float *)(param_1 + 0x48);
  fVar1 = *(float *)(param_1 + 0x48);
  if (fVar1 < 0.0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
    return;
  }
  if (1.0 < fVar1) {
    *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
    return;
  }
  *(float *)(param_1 + 0x48) = fVar1;
  return;
}

