// FUN_004af5d0 at 004af5d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004af5d0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  
  if ((_DAT_007a1d84 & 1) == 0) {
    _DAT_007a1d84 = _DAT_007a1d84 | 1;
  }
  fVar5 = (float10)FUN_00401640();
  if (*(int *)(param_1 + 0x370) == 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x168);
    if ((((ABS(*(float *)(iVar3 + 0x1ac)) < 0.5) && (0.2 < ABS((float)fVar5))) &&
        (*(float *)(iVar3 + 0x1a0) < -10.0)) && (*(int *)(param_1 + 0x340) == 0)) {
      *(undefined4 *)(param_1 + 0x370) = 1;
      puVar4 = (undefined4 *)thunk_FUN_01060c10();
      _DAT_007a1d74 = (float)*puVar4;
      _DAT_007a1d78 = puVar4[1];
      _DAT_007a1d7c = (float)puVar4[2];
      _DAT_007a1d80 = puVar4[3];
      FUN_00407c00();
      FUN_0040965c();
      return;
    }
  }
  else if (*(int *)(param_1 + 0x370) == 1) {
    *(float *)(param_1 + 0x36c) = *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x36c);
    iVar3 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x168);
    fVar5 = (float10)FUN_00407c80(*(float *)(iVar3 + 0x198) * *(float *)(iVar3 + 0x198) +
                                  *(float *)(iVar3 + 0x19c) * *(float *)(iVar3 + 0x19c) +
                                  *(float *)(iVar3 + 0x1a0) * *(float *)(iVar3 + 0x1a0));
    if (fVar5 < (float10)1.0) {
      *(undefined4 *)(param_1 + 0x370) = 0;
    }
    if ((-0.2 < *(float *)(*(int *)(*(int *)(param_1 + 0x3c0) + 0x168) + 0x1ac)) &&
       (-1.8 < _DAT_007245b0)) {
      *(undefined4 *)(param_1 + 0x370) = 0;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x168);
    if (*(float *)(iVar3 + 0x1ac) < _DAT_007245b0) {
      _DAT_007245b0 = *(float *)(iVar3 + 0x1ac);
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
    if (4.5 <= *(float *)(param_1 + 0x36c)) {
      *(undefined4 *)(param_1 + 0x370) = 0;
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
         (_DAT_007245b0 < -1.0)) {
        if ((int)ROUND(_DAT_007a1d74 * 10.0) == (int)ROUND(fVar1 * -10.0)) {
          if ((int)ROUND(_DAT_007a1d7c * 10.0) == (int)ROUND(fVar2 * -10.0)) {
            *(undefined4 *)(param_1 + 0x370) = 0;
            *(undefined4 *)(param_1 + 0x36c) = 0;
            iVar3 = thunk_FUN_01069480(0xe);
            *(int *)(param_1 + 0x374) = iVar3;
            *(float *)(iVar3 + 0x2c) =
                 (float)*(int *)(param_1 + 0x3ec) * *(float *)(param_1 + 0x40) * _DAT_00717810;
            thunk_FUN_01068910((int)ROUND(*(float *)(*(int *)(param_1 + 0x374) + 0x2c)));
            *(float *)(param_1 + 0x28) =
                 *(float *)(*(int *)(param_1 + 0x374) + 0x2c) + *(float *)(param_1 + 0x28);
            *(undefined4 *)(*(int *)(param_1 + 0x374) + 0x30) = 0;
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

