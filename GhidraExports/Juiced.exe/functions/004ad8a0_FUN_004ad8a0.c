// FUN_004ad8a0 at 004ad8a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ad8a0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  
  if ((_DAT_007a1e34 & 1) == 0) {
    _DAT_007a1e34 = _DAT_007a1e34 | 1;
  }
  fVar5 = (float10)FUN_00401640();
  if (*(int *)(param_1 + 0x2e0) == 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x168);
    if (((ABS(*(float *)(iVar3 + 0x1ac)) < 0.5) && (0.2 < ABS((float)fVar5))) &&
       (20.0 < *(float *)(iVar3 + 0x1a0))) {
      *(undefined4 *)(param_1 + 0x2e0) = 1;
      pfVar4 = (float *)thunk_FUN_0105b570();
      _DAT_007a1e14 = *pfVar4;
      _DAT_007a1e18 = pfVar4[1];
      _DAT_007a1e1c = pfVar4[2];
      _DAT_007a1e20 = pfVar4[3];
      FUN_00407c00();
      *(undefined4 *)(param_1 + 0x2dc) = 0;
      DAT_007a1e2c = 0;
      DAT_007a1e30 = 0;
      _DAT_007a1e28 = -10.0;
      _DAT_007a1e24 = 10.0;
    }
  }
  else if (*(int *)(param_1 + 0x2e0) == 1) {
    *(float *)(param_1 + 0x2dc) = *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x2dc);
    iVar3 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x168);
    fVar5 = (float10)FUN_00407c80(*(float *)(iVar3 + 0x198) * *(float *)(iVar3 + 0x198) +
                                  *(float *)(iVar3 + 0x19c) * *(float *)(iVar3 + 0x19c) +
                                  *(float *)(iVar3 + 0x1a0) * *(float *)(iVar3 + 0x1a0));
    if (fVar5 < (float10)2.0) {
      *(undefined4 *)(param_1 + 0x2e0) = 0;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x168);
    if (*(float *)(iVar3 + 0x1a0) < -2.0) {
      DAT_007a1e30 = 1;
    }
    if (*(float *)(iVar3 + 0x350) != 0.0) {
      DAT_007a1e2c = 1;
    }
    if (_DAT_007a1e28 < *(float *)(iVar3 + 0x1ac)) {
      _DAT_007a1e28 = *(float *)(iVar3 + 0x1ac);
    }
    if (*(float *)(iVar3 + 0x1ac) < _DAT_007a1e24) {
      _DAT_007a1e24 = *(float *)(iVar3 + 0x1ac);
    }
    if (((DAT_007a1e30 == 0) && (ABS(*(float *)(iVar3 + 0x1ac)) < 0.5)) &&
       (0.5 < *(float *)(param_1 + 0x2dc))) {
      *(undefined4 *)(param_1 + 0x2e0) = 0;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x168);
    fVar1 = *(float *)(iVar3 + 0x178);
    fVar2 = *(float *)(iVar3 + 0x180);
    FUN_00407c00();
    iVar3 = FUN_004b0380();
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x128) < 2)) {
      if (*(int *)(iVar3 + 0x128) != 1) {
        *(undefined4 *)(iVar3 + 0x130) = 0;
      }
      *(undefined4 *)(iVar3 + 0x128) = 1;
      *(undefined4 *)(iVar3 + 300) = 0x3f800000;
    }
    if (4.0 <= *(float *)(param_1 + 0x2dc)) {
      *(undefined4 *)(param_1 + 0x2e0) = 0;
      iVar3 = FUN_004b0380();
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x128) < 3)) {
        if (*(int *)(iVar3 + 0x128) != 2) {
          *(undefined4 *)(iVar3 + 0x130) = 0;
        }
        *(undefined4 *)(iVar3 + 0x128) = 2;
        *(undefined4 *)(iVar3 + 300) = 0x40000000;
        return;
      }
    }
    else if ((1.0 < *(float *)(param_1 + 0x2dc)) &&
            (ABS(*(float *)(*(int *)(*(int *)(param_1 + 0x3c0) + 0x168) + 0x1ac)) < 1.5)) {
      iVar3 = thunk_FUN_01060c10();
      if ((10.0 < *(float *)(iVar3 + 8)) &&
         (((DAT_007a1e30 != 0 && (DAT_007a1e2c != 0)) && (-1.0 < _DAT_007a1e24)))) {
        if ((int)ROUND(_DAT_007a1e14 + _DAT_007a1e14) == (int)ROUND(fVar1 + fVar1)) {
          if ((int)ROUND(_DAT_007a1e1c + _DAT_007a1e1c) == (int)ROUND(fVar2 + fVar2)) {
            *(undefined4 *)(param_1 + 0x2e0) = 0;
            *(undefined4 *)(param_1 + 0x2dc) = 0;
            iVar3 = thunk_FUN_01069480(8);
            *(int *)(param_1 + 0x2e4) = iVar3;
            *(float *)(iVar3 + 0x2c) =
                 (float)*(int *)(param_1 + 0x3ec) * *(float *)(param_1 + 0x40) * _DAT_007177f8;
            thunk_FUN_01068910((int)ROUND(*(float *)(*(int *)(param_1 + 0x2e4) + 0x2c)));
            *(float *)(param_1 + 0x28) =
                 *(float *)(*(int *)(param_1 + 0x2e4) + 0x2c) + *(float *)(param_1 + 0x28);
            *(undefined4 *)(*(int *)(param_1 + 0x2e4) + 0x30) = 0;
            iVar3 = FUN_004b0380();
            if ((iVar3 != 0) && (*(int *)(iVar3 + 0x128) < 4)) {
              if (*(int *)(iVar3 + 0x128) != 3) {
                *(undefined4 *)(iVar3 + 0x130) = 0;
              }
              *(undefined4 *)(iVar3 + 0x128) = 3;
              *(undefined4 *)(iVar3 + 300) = 0x40000000;
              return;
            }
          }
        }
      }
    }
  }
  return;
}

