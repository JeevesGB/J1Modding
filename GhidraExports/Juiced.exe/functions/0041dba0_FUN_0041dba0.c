// FUN_0041dba0 at 0041dba0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0041dba0(int param_1)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  undefined4 uVar4;
  float10 fVar5;
  float local_20 [2];
  float local_18;
  
  iVar2 = *(int *)(param_1 + 0xc0);
  *(int *)(param_1 + 0xc0) = iVar2 + -1;
  uVar4 = DAT_0075dcb0;
  if (iVar2 < 1) {
    *(undefined4 *)(param_1 + 0xc0) = 0x14;
    FUN_00419e80(uVar4,local_20,(float *)(param_1 + 0x10));
    fVar5 = (float10)fpatan((float10)*(float *)(param_1 + 0x18) - (float10)local_18,
                            (float10)(*(float *)(param_1 + 0x10) - local_20[0]));
    fVar5 = -fVar5 * (float10)2.546479 - (float10)*(float *)(param_1 + 0xb0);
    if ((float10)8.0 < fVar5) {
      fVar5 = fVar5 - (float10)16.0;
    }
    if (fVar5 < (float10)-8.0) {
      fVar5 = fVar5 + (float10)16.0;
    }
    fVar3 = (float10)_DAT_007242a0;
    *(float *)(param_1 + 0xb8) = (float)(fVar5 * fVar3);
    if ((float10)2.0 < fVar5 * fVar3) {
      *(undefined4 *)(param_1 + 0xb8) = 0x40000000;
    }
    if (*(float *)(param_1 + 0xb8) < -2.0) {
      *(undefined4 *)(param_1 + 0xb8) = 0xc0000000;
    }
  }
  fVar1 = *(float *)(param_1 + 0xb8) - *(float *)(param_1 + 0xb4);
  if (fVar1 != 0.0) {
    if (*(float *)(param_1 + 0xbc) < fVar1) {
      fVar1 = *(float *)(param_1 + 0xbc);
    }
    if (fVar1 < -*(float *)(param_1 + 0xbc)) {
      fVar1 = -*(float *)(param_1 + 0xbc);
    }
    *(float *)(param_1 + 0xb4) = fVar1 + *(float *)(param_1 + 0xb4);
    return;
  }
  return;
}

