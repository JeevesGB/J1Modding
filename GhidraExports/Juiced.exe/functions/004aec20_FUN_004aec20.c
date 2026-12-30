// FUN_004aec20 at 004aec20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004aec20(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  
  if ((_DAT_007a1dbc & 1) == 0) {
    _DAT_007a1dbc = _DAT_007a1dbc | 1;
  }
  fVar5 = (float10)FUN_00401640();
  if (*(int *)(param_1 + 0x340) == 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x168);
    if (((ABS(*(float *)(iVar3 + 0x1ac)) < 0.5) && (0.2 < ABS((float)fVar5))) &&
       (20.0 < *(float *)(iVar3 + 0x1a0))) {
      *(undefined4 *)(param_1 + 0x340) = 1;
      puVar4 = (undefined4 *)thunk_FUN_0105b570();
      _DAT_007a1d9c = (float)*puVar4;
      _DAT_007a1da0 = puVar4[1];
      _DAT_007a1da4 = (float)puVar4[2];
      _DAT_007a1da8 = puVar4[3];
      FUN_00407c00();
      FUN_0041c365();
      return;
    }
  }
  else if (*(int *)(param_1 + 0x340) == 1) {
    *(float *)(param_1 + 0x33c) = *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x33c);
    iVar3 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x168);
    fVar5 = (float10)FUN_00407c80(*(float *)(iVar3 + 0x198) * *(float *)(iVar3 + 0x198) +
                                  *(float *)(iVar3 + 0x19c) * *(float *)(iVar3 + 0x19c) +
                                  *(float *)(iVar3 + 0x1a0) * *(float *)(iVar3 + 0x1a0));
    if (fVar5 < (float10)2.0) {
      *(undefined4 *)(param_1 + 0x340) = 0;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x3c0) + 0x168) + 0x368) == 0) {
      *(undefined4 *)(param_1 + 0x340) = 0;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x168);
    if (*(float *)(iVar3 + 0x1a0) < -2.0) {
      DAT_007a1db8 = 1;
    }
    if (*(float *)(iVar3 + 0x350) != 0.0) {
      DAT_007a1db4 = 1;
    }
    if (_DAT_007a1db0 < *(float *)(iVar3 + 0x1ac)) {
      _DAT_007a1db0 = *(float *)(iVar3 + 0x1ac);
    }
    if (*(float *)(iVar3 + 0x1ac) < _DAT_007a1dac) {
      _DAT_007a1dac = *(float *)(iVar3 + 0x1ac);
    }
    if (((DAT_007a1db8 == 0) && (ABS(*(float *)(iVar3 + 0x1ac)) < 0.5)) &&
       (0.5 < *(float *)(param_1 + 0x33c))) {
      *(undefined4 *)(param_1 + 0x340) = 0;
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
    if (4.0 <= *(float *)(param_1 + 0x33c)) {
      *(undefined4 *)(param_1 + 0x340) = 0;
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
    else if ((1.0 < *(float *)(param_1 + 0x33c)) &&
            (ABS(*(float *)(*(int *)(*(int *)(param_1 + 0x3c0) + 0x168) + 0x1ac)) < 1.5)) {
      iVar3 = thunk_FUN_01060c10();
      if ((10.0 < *(float *)(iVar3 + 8)) &&
         ((((DAT_007a1db8 != 0 && (DAT_007a1db4 != 0)) && (_DAT_007a1dac < -2.0)) &&
          (2.0 < _DAT_007a1db0)))) {
        if ((int)ROUND(_DAT_007a1d9c + _DAT_007a1d9c) == (int)ROUND(fVar1 + fVar1)) {
          if ((int)ROUND(_DAT_007a1da4 + _DAT_007a1da4) == (int)ROUND(fVar2 + fVar2)) {
            *(undefined4 *)(param_1 + 0x340) = 0;
            *(undefined4 *)(param_1 + 0x33c) = 0;
            iVar3 = thunk_FUN_01069480(0xc);
            *(int *)(param_1 + 0x344) = iVar3;
            *(float *)(iVar3 + 0x2c) =
                 (float)*(int *)(param_1 + 0x3ec) * *(float *)(param_1 + 0x40) * _DAT_00717808;
            thunk_FUN_01068910((int)ROUND(*(float *)(*(int *)(param_1 + 0x344) + 0x2c)));
            *(float *)(param_1 + 0x28) =
                 *(float *)(*(int *)(param_1 + 0x344) + 0x2c) + *(float *)(param_1 + 0x28);
            *(undefined4 *)(*(int *)(param_1 + 0x344) + 0x30) = 0;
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

