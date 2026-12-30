// FUN_004addb0 at 004addb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004addb0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
  
  if ((_DAT_007a1e10 & 1) == 0) {
    _DAT_007a1e10 = _DAT_007a1e10 | 1;
  }
  fVar3 = (float10)FUN_00401640();
  if (*(int *)(param_1 + 0x2f8) == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x168);
    if (((ABS(*(float *)(iVar1 + 0x1ac)) < 0.5) && (0.2 < ABS((float)fVar3))) &&
       (20.0 < *(float *)(iVar1 + 0x1a0))) {
      *(undefined4 *)(param_1 + 0x2f8) = 1;
      puVar2 = (undefined4 *)thunk_FUN_0105b570();
      _DAT_007a1df0 = *puVar2;
      _DAT_007a1df4 = puVar2[1];
      _DAT_007a1df8 = puVar2[2];
      _DAT_007a1dfc = puVar2[3];
      FUN_00407c00();
      *(undefined4 *)(param_1 + 0x2f4) = 0;
      DAT_007a1e08 = 0;
      DAT_007a1e0c = 0;
      _DAT_007a1e04 = 10.0;
      _DAT_007a1e00 = -10.0;
    }
  }
  else if (*(int *)(param_1 + 0x2f8) == 1) {
    *(float *)(param_1 + 0x2f4) = *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x2f4);
    iVar1 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x168);
    fVar3 = (float10)FUN_00407c80(*(float *)(iVar1 + 0x198) * *(float *)(iVar1 + 0x198) +
                                  *(float *)(iVar1 + 0x19c) * *(float *)(iVar1 + 0x19c) +
                                  *(float *)(iVar1 + 0x1a0) * *(float *)(iVar1 + 0x1a0));
    if (fVar3 < (float10)2.0) {
      *(undefined4 *)(param_1 + 0x2f8) = 0;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x168);
    if (*(float *)(iVar1 + 0x1a0) < -2.0) {
      DAT_007a1e0c = 1;
    }
    if (*(float *)(iVar1 + 0x350) != 0.0) {
      DAT_007a1e08 = 1;
    }
    if (*(float *)(iVar1 + 0x1ac) < _DAT_007a1e04) {
      _DAT_007a1e04 = *(float *)(iVar1 + 0x1ac);
    }
    if (_DAT_007a1e00 < *(float *)(iVar1 + 0x1ac)) {
      _DAT_007a1e00 = *(float *)(iVar1 + 0x1ac);
    }
    if (((DAT_007a1e0c == 0) && (ABS(*(float *)(iVar1 + 0x1ac)) < 0.5)) &&
       (0.5 < *(float *)(param_1 + 0x2f4))) {
      *(undefined4 *)(param_1 + 0x2f8) = 0;
    }
    FUN_00407c00();
    FUN_00409e31();
    return;
  }
  return;
}

