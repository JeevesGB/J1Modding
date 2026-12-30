// FUN_004af160 at 004af160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004af160(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  
  if ((_DAT_007a1d98 & 1) == 0) {
    _DAT_007a1d98 = _DAT_007a1d98 | 1;
  }
  fVar5 = (float10)FUN_00401640();
  if (*(int *)(param_1 + 0x358) == 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x168);
    if ((((ABS(*(float *)(iVar3 + 0x1ac)) < 0.5) && (0.2 < ABS((float)fVar5))) &&
        (*(float *)(iVar3 + 0x1a0) < -10.0)) && (*(int *)(param_1 + 0x340) == 0)) {
      *(undefined4 *)(param_1 + 0x358) = 1;
      pfVar4 = (float *)thunk_FUN_01060c10();
      _DAT_007a1d88 = *pfVar4;
      _DAT_007a1d8c = pfVar4[1];
      _DAT_007a1d90 = pfVar4[2];
      _DAT_007a1d94 = pfVar4[3];
      FUN_00407c00();
      *(undefined4 *)(param_1 + 0x354) = 0;
      _DAT_007245b4 = 0.0;
    }
  }
  else if (*(int *)(param_1 + 0x358) == 1) {
    *(float *)(param_1 + 0x354) = *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x354);
    iVar3 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x168);
    fVar5 = (float10)FUN_00407c80(*(float *)(iVar3 + 0x198) * *(float *)(iVar3 + 0x198) +
                                  *(float *)(iVar3 + 0x19c) * *(float *)(iVar3 + 0x19c) +
                                  *(float *)(iVar3 + 0x1a0) * *(float *)(iVar3 + 0x1a0));
    if (fVar5 < (float10)1.0) {
      *(undefined4 *)(param_1 + 0x358) = 0;
    }
    if ((*(float *)(*(int *)(*(int *)(param_1 + 0x3c0) + 0x168) + 0x1ac) < 0.2) &&
       (_DAT_007245b4 < 1.0)) {
      *(undefined4 *)(param_1 + 0x358) = 0;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x168);
    if (_DAT_007245b4 < *(float *)(iVar3 + 0x1ac)) {
      _DAT_007245b4 = ABS(*(float *)(iVar3 + 0x1ac));
    }
    fVar1 = *(float *)(iVar3 + 0x198);
    fVar2 = *(float *)(iVar3 + 0x1a0);
    FUN_00407c00();
    iVar3 = FUN_004b0380();
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x128) < 2)) {
      if (*(int *)(iVar3 + 0x128) != 1) {
        *(undefined4 *)(iVar3 + 0x130) = 0;
      }
      *(undefined4 *)(iVar3 + 0x128) = 1;
      *(undefined4 *)(iVar3 + 300) = 0x3f800000;
    }
    if (4.5 <= *(float *)(param_1 + 0x354)) {
      *(undefined4 *)(param_1 + 0x358) = 0;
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
    else {
      iVar3 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x168);
      if (((ABS(*(float *)(iVar3 + 0x1ac)) < 0.5) && (10.0 < *(float *)(iVar3 + 0x1a0))) &&
         (1.0 < _DAT_007245b4)) {
        if ((int)ROUND(_DAT_007a1d88 * 10.0) == (int)ROUND(fVar1 * -10.0)) {
          if ((int)ROUND(_DAT_007a1d90 * 10.0) == (int)ROUND(fVar2 * -10.0)) {
            *(undefined4 *)(param_1 + 0x358) = 0;
            *(undefined4 *)(param_1 + 0x354) = 0;
            iVar3 = thunk_FUN_01069480(0xd);
            *(int *)(param_1 + 0x35c) = iVar3;
            *(float *)(iVar3 + 0x2c) =
                 (float)*(int *)(param_1 + 0x3ec) * *(float *)(param_1 + 0x40) * _DAT_0071780c;
            thunk_FUN_01068910((int)ROUND(*(float *)(*(int *)(param_1 + 0x35c) + 0x2c)));
            *(float *)(param_1 + 0x28) =
                 *(float *)(*(int *)(param_1 + 0x35c) + 0x2c) + *(float *)(param_1 + 0x28);
            *(undefined4 *)(*(int *)(param_1 + 0x35c) + 0x30) = 0;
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

