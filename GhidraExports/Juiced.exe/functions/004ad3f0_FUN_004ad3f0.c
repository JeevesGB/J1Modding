// FUN_004ad3f0 at 004ad3f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ad3f0(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  if ((_DAT_007a1e50 & 1) == 0) {
    _DAT_007a1e50 = _DAT_007a1e50 | 1;
  }
  fVar2 = (float10)FUN_00401640();
  if (*(int *)(param_1 + 0x2c8) == 0) {
    if ((ABS(*(float *)(*(int *)(*(int *)(param_1 + 0x3c0) + 0x168) + 0x1ac)) < 0.5) &&
       (0.2 < ABS((float)fVar2))) {
      *(undefined4 *)(param_1 + 0x2c8) = 1;
      iVar1 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x168);
      _DAT_007a1e38 = *(undefined4 *)(iVar1 + 0x178);
      _DAT_007a1e40 = *(undefined4 *)(iVar1 + 0x180);
      _DAT_007a1e3c = *(undefined4 *)(iVar1 + 0x17c);
      _DAT_007a1e44 = *(undefined4 *)(iVar1 + 0x184);
      FUN_00407c00();
      *(undefined4 *)(param_1 + 0x2c4) = 0;
      DAT_007a1e48 = 0;
      _DAT_007a1e4c = 0.0;
    }
  }
  else if (*(int *)(param_1 + 0x2c8) == 1) {
    *(float *)(param_1 + 0x2c4) = *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x2c4);
    if (*(float *)(*(int *)(*(int *)(param_1 + 0x3c0) + 0x168) + 0x1a0) < -4.0) {
      *(undefined4 *)(param_1 + 0x2c8) = 0;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x168);
    fVar2 = (float10)FUN_00407c80(*(float *)(iVar1 + 0x198) * *(float *)(iVar1 + 0x198) +
                                  *(float *)(iVar1 + 0x19c) * *(float *)(iVar1 + 0x19c) +
                                  *(float *)(iVar1 + 0x1a0) * *(float *)(iVar1 + 0x1a0));
    if ((fVar2 < (float10)1.0) &&
       (*(float *)(*(int *)(*(int *)(param_1 + 0x3c0) + 0x168) + 0x344) < 0.5)) {
      *(undefined4 *)(param_1 + 0x2c8) = 0;
    }
    if ((ABS(*(float *)(*(int *)(*(int *)(param_1 + 0x3c0) + 0x168) + 0x1ac)) < 0.2) &&
       (_DAT_007a1e4c < 2.8)) {
      *(undefined4 *)(param_1 + 0x2c8) = 0;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x168);
    if (*(float *)(iVar1 + 0x350) != 0.0) {
      DAT_007a1e48 = 1;
    }
    if (_DAT_007a1e4c < ABS(*(float *)(iVar1 + 0x1ac))) {
      _DAT_007a1e4c = ABS(*(float *)(iVar1 + 0x1ac));
    }
    FUN_00407c00();
    FUN_004202e5();
    return;
  }
  return;
}

