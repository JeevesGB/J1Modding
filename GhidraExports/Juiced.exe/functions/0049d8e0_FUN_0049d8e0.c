// FUN_0049d8e0 at 0049d8e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049d8e0(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  
  iVar8 = (int)param_1;
  iVar9 = *(int *)(*(int *)((int)param_1 + 8) + 0x168);
  fVar2 = *(float *)(iVar9 + 0x198);
  fVar3 = *(float *)(iVar9 + 0x19c);
  fVar4 = *(float *)(iVar9 + 0x1a0);
  *(undefined4 *)((int)param_1 + 0x40) = 0;
  if (*(float *)(*(int *)((int)param_1 + 4) + 0x38) == 0.0) {
    fVar12 = (float10)FUN_0049d420(param_2,(1.0 - *(float *)((int)param_1 + 0x30)) + _DAT_00717708);
    if (_DAT_0079d7d0 <= 2.0) {
      _DAT_0079d7d0 = _DAT_0079d7d0 + param_2;
    }
    else {
      _DAT_0079d7d0 = 0.0;
    }
    if ((float10)0.2 <= fVar12) {
      fVar14 = (float10)FUN_006b1240();
      fVar5 = *(float *)((int)param_1 + 0x30);
      fVar12 = (float10)_DAT_007176f8;
      fVar1 = *(float *)(*(int *)((int)param_1 + 0x78) + 0x48);
      fVar13 = (float10)FUN_006b1240();
      param_1 = (float)((((float10)1.0 - fVar13) * (float10)fVar5 + fVar13) *
                       (float10)(float)(fVar14 * fVar12 + (float10)fVar1));
      iVar9 = FUN_0048ca80();
      if (iVar9 == 1) {
        param_1 = param_1 * 0.95;
      }
      else {
        iVar9 = FUN_0048ca80();
        if (iVar9 == 2) {
          param_1 = param_1 * 1.1;
        }
      }
    }
    else {
      param_1 = 500.0;
    }
    fVar12 = (float10)FUN_0049d050(iVar8,DAT_0071770c);
    fVar12 = ((float10)1.0 - fVar12) * (float10)_DAT_007176fc;
    *(float *)(iVar8 + 0x140) = (float)fVar12;
    if (fVar12 <= (float10)*(float *)(*(int *)(iVar8 + 0x78) + 0x48)) {
      fVar12 = (float10)*(float *)(*(int *)(iVar8 + 0x78) + 0x48);
    }
    *(float *)(iVar8 + 0x140) = (float)fVar12;
    if (*(int *)(iVar8 + 0x118) != 0) {
      if (0.0 <= param_1) {
        if (_DAT_007176e0 < param_1) {
          param_1 = _DAT_007176e0;
        }
      }
      else {
        param_1 = 0.0;
      }
    }
    fVar2 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
    fVar12 = (float10)FUN_00407c80(fVar2);
    if ((float10)*(float *)(iVar8 + 0x13c) < fVar12 * (float10)2.235) {
      fVar12 = (float10)FUN_00407c80(fVar2);
      *(float *)(iVar8 + 0x13c) = (float)(fVar12 * (float10)2.235);
    }
    param_1 = fVar4 - param_1;
    if (-1.0 <= param_1) {
      if (param_1 <= 1.0) {
        *(undefined4 *)(iVar8 + 0x3c) = 0;
      }
      else {
        param_1 = param_1 / _DAT_00724580;
        FUN_00407ec0(0,DAT_0072457c);
        *(float *)(iVar8 + 0x3c) = param_1;
      }
    }
    else {
      param_1 = param_1 / _DAT_00724584;
      if (0.0 <= param_1) {
        if (1.0 < param_1) {
          param_1 = 1.0;
        }
      }
      else {
        param_1 = 0.0;
      }
      *(float *)(iVar8 + 0x34) = param_1;
      *(undefined4 *)(iVar8 + 0x3c) = 0;
      if ((-1.0 <= fVar4) || (*(float *)(iVar8 + 0xb4) != 0.0)) goto LAB_0049dbdc;
      *(undefined4 *)(iVar8 + 0x3c) = 0x3f800000;
    }
    *(undefined4 *)(iVar8 + 0x34) = 0;
  }
LAB_0049dbdc:
  iVar9 = *(int *)(iVar8 + 8);
  if (*(int *)(iVar9 + 0x42c) != 0) {
    *(undefined4 *)(iVar8 + 0x3c) = 0x3f4ccccd;
    *(undefined4 *)(iVar8 + 0x34) = 0;
  }
  if (_DAT_0079d7cc < ABS(*(float *)(*(int *)(iVar9 + 0x168) + 0x198))) {
    _DAT_0079d7cc = ABS(*(float *)(*(int *)(iVar9 + 0x168) + 0x198));
  }
  if (*(float *)(iVar9 + 0x228) <= *(float *)(iVar9 + 0x2c4)) {
    fVar2 = *(float *)(iVar9 + 0x2c4);
  }
  else {
    fVar2 = *(float *)(iVar9 + 0x228);
  }
  if (*(float *)(iVar9 + 0x360) <= *(float *)(iVar9 + 0x3fc)) {
    fVar3 = *(float *)(iVar9 + 0x3fc);
  }
  else {
    fVar3 = *(float *)(iVar9 + 0x360);
  }
  if (_DAT_0079d7c8 < fVar2) {
    _DAT_0079d7c8 = fVar2;
  }
  if (_DAT_0079d7c4 < fVar3) {
    _DAT_0079d7c4 = fVar3;
  }
  if (0.02 < fVar3 - fVar2) {
    *(undefined4 *)(iVar8 + 0x3c) = 0;
  }
  if ((*(float *)(*(int *)(iVar8 + 4) + 0x38) == 0.0) && (2.0 < fVar4)) {
    piVar11 = *(int **)(iVar8 + 0x150);
    bVar7 = false;
    if (piVar11 != *(int **)(iVar8 + 0x154)) {
      do {
        piVar6 = (int *)*piVar11;
        fVar2 = (float)piVar6[3];
        fVar3 = (float)piVar6[1];
        if ((_DAT_007176cc * 0.25 < fVar2) &&
           (*(float *)(*(int *)(*(int *)(*piVar6 + 8) + 0x168) + 0x1a0) < fVar4)) {
          if (((float)piVar6[7] < _DAT_007176d8) &&
             (((-_DAT_007176c8 < fVar3 && (fVar3 < _DAT_007176c8)) &&
              (0.3 < *(float *)(iVar8 + 0xa4))))) {
            *(float *)(iVar8 + 0x3c) = 1.0 - (float)piVar6[7] / _DAT_007176d4;
            FUN_00407ec0(0,0x3f800000);
            *(undefined4 *)(iVar8 + 0x34) = 0;
          }
          if (((fVar2 < _DAT_007176cc * 1.5) && (-_DAT_007176c8 < fVar3)) && (fVar3 < _DAT_007176c8)
             ) {
            *(undefined4 *)(iVar8 + 0x34) = 0;
            *(undefined4 *)(iVar8 + 0x3c) = 0x3f800000;
            if (((fVar4 < 1.788) && (1.25 < *(float *)(iVar8 + 0xf0))) &&
               (bVar7 = true, *(float *)(iVar8 + 0xe8) == 0.0)) {
              *(undefined4 *)(iVar8 + 0xe8) = 0x3fc00000;
              if (0.0 <= *(float *)(iVar8 + 0x8c)) {
                *(undefined4 *)(iVar8 + 0xec) = 0xbf800000;
              }
              else {
                *(undefined4 *)(iVar8 + 0xec) = 0x3f800000;
              }
            }
            if (piVar6[9] == 0) {
              *(float *)(iVar8 + 0xe0) = param_2 + param_2 + *(float *)(iVar8 + 0xe0);
            }
          }
        }
        if ((((-_DAT_007176c8 < fVar3) && (fVar3 < _DAT_007176c8)) && (_DAT_007176cc * -0.5 < fVar2)
            ) && (fVar2 < _DAT_007176cc * 0.5)) {
          fVar12 = (float10)FUN_0049ace0();
          fVar14 = (float10)FUN_0049ed10();
          if (fVar14 < (float10)(float)fVar12) {
            *(undefined4 *)(iVar8 + 0x34) = 0;
            if ((*(int *)(*(int *)(iVar8 + 8) + 0x17c) != 0) &&
               (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) != 6)) {
              *(undefined4 *)(iVar8 + 0x3c) = 0x3f800000;
              *(float *)(iVar8 + 0xe0) = param_2 + param_2 + *(float *)(iVar8 + 0xe0);
              FUN_0059ad40("Backing off \n");
            }
            if (piVar6[9] == 0) {
              *(float *)(iVar8 + 0xe0) = param_2 + param_2 + *(float *)(iVar8 + 0xe0);
            }
          }
        }
        piVar11 = piVar11 + 1;
      } while (piVar11 != *(int **)(iVar8 + 0x154));
    }
    if (0.0 < *(float *)(iVar8 + 0xe8)) {
      *(undefined4 *)(iVar8 + 0x34) = 0x3f666666;
      *(undefined4 *)(iVar8 + 0x3c) = 0;
      if ((!bVar7) && (*(float *)(iVar8 + 0xe8) < 0.5)) {
        *(undefined4 *)(iVar8 + 0xe8) = 0;
      }
    }
  }
  iVar9 = SUB_0075dc74;
  if (*(float *)(*(int *)(iVar8 + 4) + 0x38) <= 0.0) {
    if ((5.0 < *(float *)(iVar8 + 0xf0)) || (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) == 6)) {
      if (*(int *)(*(int *)(SUB_0075dc74 + 100) + 0xa0) == 1) {
        fVar2 = 6.0;
      }
      else {
        fVar2 = 2.0;
      }
      piVar11 = *(int **)(DAT_00727c20 + 0x6c);
      if (((piVar11 != (int *)0x0) && (*piVar11 != 0)) &&
         (*(int *)(*(int *)(iVar8 + 8) + 0x47c) == piVar11[2])) {
        if (piVar11[6] == 0) {
          iVar10 = FUN_004b1e60();
          if (iVar10 == 0) {
            iVar10 = FUN_004b1e20();
            if (iVar10 == 0) {
              fVar2 = fVar2 + 2.0;
            }
            else {
              fVar2 = fVar2 + 3.0;
            }
          }
          else {
            fVar2 = fVar2 + 1.0;
          }
        }
        else {
          fVar2 = fVar2 + 4.0;
        }
      }
      fVar3 = *(float *)(*(int *)(*(int *)(iVar9 + 0x80) + 0x30) + 0x48 +
                        *(int *)(*(int *)(iVar8 + 8) + 0x480) * 100) - 0.5;
      fVar3 = fVar3 + fVar3;
      if (fVar3 < 0.0) {
        fVar3 = 0.0;
      }
      iVar10 = *(int *)(*(int *)(iVar8 + 8) + 0x168);
      _DAT_007a1748 = fVar3 * 10.0 + fVar2;
      if ((*(int *)(iVar10 + 0x388) == 0) || (*(float *)(iVar8 + 0x4c) <= 0.8)) {
        *(float *)(iVar8 + 0x4c) = _DAT_007a1748 * param_2 + *(float *)(iVar8 + 0x4c);
      }
      else if (22.35 < *(float *)(iVar10 + 0x1a4)) {
        *(undefined4 *)(iVar8 + 0x4c) = 0;
      }
    }
    fVar2 = *(float *)(iVar8 + 0x4c);
    if (0.3 <= fVar2) {
      if (1.0 < fVar2) {
        fVar2 = 1.0;
      }
    }
    else {
      fVar2 = 0.3;
    }
    *(float *)(iVar8 + 0x4c) = fVar2;
    *(float *)(iVar8 + 0x34) = *(float *)(iVar8 + 0x4c) * *(float *)(iVar8 + 0x34);
    if (*(float *)(iVar8 + 0xb4) != 0.0) {
      *(undefined4 *)(iVar8 + 0x34) = 0x3f400000;
    }
    if (((*(int *)(*(int *)(iVar8 + 0x78) + 0x40) == 1) ||
        (*(int *)(*(int *)(iVar9 + 0x6c) + 4) == 4)) && (*(int *)(iVar8 + 0x118) != 0)) {
      *(undefined4 *)(iVar8 + 0x3c) = 0x3ecccccd;
      *(undefined4 *)(iVar8 + 0x34) = 0;
      fVar2 = *(float *)(*(int *)(*(int *)(iVar8 + 8) + 0x168) + 0x1a0) * param_2 +
              *(float *)(iVar8 + 0x74);
      *(float *)(iVar8 + 0x74) = fVar2;
      if ((float)((((*(int **)(iVar8 + 4))[1] - **(int **)(iVar8 + 4) >> 2) -
                  *(int *)(iVar8 + 0x110)) + 1) * _DAT_0072456c < fVar2) {
        *(undefined4 *)(iVar8 + 0x3c) = 0x3f000000;
        FUN_004f2cc0();
        return;
      }
    }
  }
  else {
    if ((0.0 < *(float *)(iVar8 + 0x68)) && (*(float *)(iVar8 + 0x6c) == 0.0)) {
      iVar9 = *(int *)(*(int *)(iVar8 + 8) + 0x168);
      if (*(int *)(iVar9 + 0x338) == 0) {
        *(undefined4 *)(iVar9 + 0x338) = 1;
        *(undefined4 *)(iVar9 + 0x340) = 0;
        *(undefined4 *)(iVar9 + 0x33c) = 0;
      }
      fVar2 = _DAT_00724578;
      *(undefined4 *)(iVar8 + 0x34) = DAT_00724574;
      *(undefined4 *)(iVar8 + 0x3c) = 0;
      if (fVar2 < fVar4) {
        FUN_004f2cc0();
      }
      *(float *)(iVar8 + 0x68) = *(float *)(iVar8 + 0x68) - fVar4 * param_2 * 100.0;
      return;
    }
    if (((*(int *)(iVar8 + 0x70) != 0) && (*(float *)(iVar8 + 0x6c) == 0.0)) && (fVar4 < 0.5)) {
      FUN_00407b20();
      FUN_004203ea();
      return;
    }
    if (DAT_00724570 == 0) {
      FUN_0049cef0(param_2);
    }
    else {
      FUN_0049f180();
    }
    *(undefined4 *)(iVar8 + 0x40) = 0x3f800000;
    iVar9 = *(int *)(*(int *)(iVar8 + 8) + 0x168);
    *(undefined4 *)(iVar9 + 0x338) = 0;
    *(undefined4 *)(iVar9 + 0x340) = 0;
    *(undefined4 *)(iVar9 + 0x33c) = 0;
    FUN_004f2cc0();
    if (0.01 < fVar4) {
      *(undefined4 *)(iVar8 + 0x3c) = 0x3f800000;
      return;
    }
  }
  return;
}

