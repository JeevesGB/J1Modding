// FUN_0049e3d0 at 0049e3d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049e3d0(float param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int unaff_ESI;
  bool bVar10;
  int local_8;
  
  iVar7 = SUB_0075dc74;
  iVar8 = *(int *)**(undefined4 **)(*(int *)(SUB_0075dc74 + 0x34) + 0xc);
  bVar10 = *(int *)(iVar8 + 4) == 0;
  if (bVar10) {
    local_8 = 4;
  }
  else {
    local_8 = *(int *)(*(int *)(*(int *)(iVar8 + 4) + 0x494) + 0x104);
  }
  iVar3 = *(int *)(unaff_ESI + 8);
  *(undefined4 *)(unaff_ESI + 0x30) = 0;
  if (*(int *)(iVar8 + 4) == iVar3) {
    *(undefined4 *)(unaff_ESI + 0x30) = 0x3f800000;
    goto LAB_0049e839;
  }
  pfVar1 = (float *)(*(int *)(*(int *)(iVar7 + 0x80) + 0x30) + 0x48 + *(int *)(iVar3 + 0x480) * 100)
  ;
  if (*(int *)(*(int *)(iVar7 + 100) + 0xa0) == 0) {
    *(float *)(unaff_ESI + 0x30) = *pfVar1;
  }
  else {
    *(float *)(unaff_ESI + 0x30) = *pfVar1 * 0.75 + 0.25;
  }
  if ((bVar10) && (*(int *)(iVar3 + 0x47c) == 0)) {
    *(float *)(unaff_ESI + 0x30) = *(float *)(unaff_ESI + 0x30) - 0.1;
  }
  if (5.0 < *(float *)(unaff_ESI + 0xf0)) {
    iVar4 = *(int *)(unaff_ESI + 0x2c);
    if (iVar4 == 0) {
      iVar3 = *(int *)(iVar3 + 0x47c);
      *(float *)(unaff_ESI + 0x30) = *(float *)(unaff_ESI + 0x30) - 0.2;
      if (iVar3 == 0) {
        fVar2 = *(float *)(unaff_ESI + 0x34) * 0.96;
      }
      else {
        if (*(int *)(*(int *)(iVar7 + 100) + 0xa0) != 0) goto LAB_0049e531;
        fVar2 = *(float *)(unaff_ESI + 0x34) * 0.98;
      }
    }
    else {
      if (iVar4 != 1) {
        if (iVar4 == 2) {
          if (*(int *)(iVar3 + 0x47c) == 0) {
            *(float *)(unaff_ESI + 0x30) = *(float *)(unaff_ESI + 0x30) + 0.28;
          }
          else {
            *(float *)(unaff_ESI + 0x30) = *(float *)(unaff_ESI + 0x30) + 0.2;
          }
        }
        goto LAB_0049e531;
      }
      if (*(int *)(iVar3 + 0x47c) == 0) {
        fVar2 = *(float *)(unaff_ESI + 0x34) * 0.99;
      }
      else {
        if (*(int *)(*(int *)(iVar7 + 100) + 0xa0) != 0) goto LAB_0049e531;
        fVar2 = *(float *)(unaff_ESI + 0x34) * 0.99;
      }
    }
    *(float *)(unaff_ESI + 0x34) = fVar2;
  }
LAB_0049e531:
  if (bVar10) goto LAB_0049e839;
  iVar7 = _rand();
  fVar2 = (float)iVar7;
  if (iVar7 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  if (fVar2 * 3.051851e-05 < param_1 * 0.05) {
    piVar9 = *(int **)(unaff_ESI + 0x150);
    *(undefined4 *)(unaff_ESI + 0x108) = *(undefined4 *)(unaff_ESI + 0x104);
    if (piVar9 != *(int **)(unaff_ESI + 0x154)) {
      do {
        piVar5 = (int *)*piVar9;
        if ((piVar5 != (int *)0x0) && (*(int *)(*piVar5 + 8) == *(int *)(iVar8 + 4))) {
          *(float *)(unaff_ESI + 0x10c) = (float)piVar5[5] * 0.01;
        }
        piVar9 = piVar9 + 1;
      } while (piVar9 != *(int **)(unaff_ESI + 0x154));
    }
  }
  iVar8 = SUB_0075dc74;
  if (local_8 < *(int *)(unaff_ESI + 0x108)) {
    fVar2 = 0.35;
    if (*(int *)(*(int *)(SUB_0075dc74 + 100) + 0xa0) == 1) {
      fVar2 = 0.5;
    }
    if (*(float *)(unaff_ESI + 0x10c) <= 100.0) {
      fVar2 = *(float *)(unaff_ESI + 0x10c) * 0.01 * fVar2;
    }
    *(float *)(unaff_ESI + 0x30) = fVar2 + *(float *)(unaff_ESI + 0x30);
  }
  else {
    fVar2 = -*(float *)(unaff_ESI + 0x10c);
    param_1 = 0.3;
    if (*(int *)(*(int *)(SUB_0075dc74 + 100) + 0xa0) == 1) {
      param_1 = 0.1;
    }
    fVar6 = 0.0;
    if (fVar2 <= _DAT_00724560) {
      if (_DAT_00724564 < fVar2) {
        param_1 = ((fVar2 - _DAT_00724564) / (_DAT_00724560 - _DAT_00724564)) * param_1;
        goto LAB_0049e696;
      }
    }
    else {
LAB_0049e696:
      fVar6 = param_1;
      *(float *)(unaff_ESI + 0x34) = (1.0 - fVar6 * 0.2) * *(float *)(unaff_ESI + 0x34);
    }
    *(float *)(unaff_ESI + 0x30) = *(float *)(unaff_ESI + 0x30) - fVar6;
  }
  iVar7 = DAT_00727c20;
  if (**(int **)(iVar8 + 0x6c) == 0) {
    iVar8 = *(int *)(iVar8 + 0x8c);
    *(float *)(unaff_ESI + 0x30) =
         *(float *)(iVar8 + 0x24 + (*(int *)(iVar8 + 0x5120) * 5 + *(int *)(iVar8 + 0x511c)) * 0xd4)
         + *(float *)(unaff_ESI + 0x30);
    if (*(float *)(iVar8 + 0x24 + (*(int *)(iVar8 + 0x5120) * 5 + *(int *)(iVar8 + 0x511c)) * 0xd4)
        < 0.0) {
      *(float *)(unaff_ESI + 0x34) =
           (*(float *)(iVar8 + 0x24 +
                      (*(int *)(iVar8 + 0x5120) * 5 + *(int *)(iVar8 + 0x511c)) * 0xd4) * 2.5 * 0.1
           + 1.0) * *(float *)(unaff_ESI + 0x34);
    }
  }
  else if (**(int **)(iVar8 + 0x6c) == 2) {
    if (*(int *)(*(int *)(iVar8 + 100) + 0xa0) != 1) {
      if (**(int **)(DAT_00727c20 + 4) == 0) {
        *(float *)(unaff_ESI + 0x30) =
             *(float *)(*(int *)(*(int *)(iVar8 + 0x80) + 4) + 0x628) + *(float *)(unaff_ESI + 0x30)
        ;
        fVar2 = (*(float *)(*(int *)(*(int *)(iVar8 + 0x80) + 4) + 0x628) * 0.25 + 1.0) *
                *(float *)(unaff_ESI + 0x34);
      }
      else {
        *(float *)(unaff_ESI + 0x30) = *(float *)(unaff_ESI + 0x30) - 0.2;
        fVar2 = *(float *)(unaff_ESI + 0x34) * 0.98;
      }
      *(float *)(unaff_ESI + 0x34) = fVar2;
    }
    piVar9 = *(int **)(iVar7 + 0x6c);
    if (((piVar9 != (int *)0x0) && (*piVar9 != 0)) &&
       (*(int *)(*(int *)(unaff_ESI + 8) + 0x47c) == piVar9[2])) {
      if (piVar9[6] == 0) {
        iVar8 = FUN_004b1e60();
        if (iVar8 == 0) {
          iVar8 = FUN_004b1e20();
          if (iVar8 == 0) {
            fVar2 = *(float *)(unaff_ESI + 0x30) + 0.125;
          }
          else {
            fVar2 = *(float *)(unaff_ESI + 0x30) + 0.2;
          }
        }
        else {
          fVar2 = *(float *)(unaff_ESI + 0x30) + 0.066;
        }
      }
      else {
        fVar2 = *(float *)(unaff_ESI + 0x30) + 0.25;
      }
      *(float *)(unaff_ESI + 0x30) = fVar2;
    }
  }
LAB_0049e839:
  fVar2 = *(float *)(unaff_ESI + 0x30);
  if (0.0 <= fVar2) {
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
  }
  else {
    fVar2 = 0.0;
  }
  *(float *)(unaff_ESI + 0x30) = fVar2;
  fVar2 = *(float *)(unaff_ESI + 0x34);
  if (0.0 <= fVar2) {
    if (fVar2 <= 1.0) {
      *(float *)(unaff_ESI + 0x34) = fVar2;
      return;
    }
    *(undefined4 *)(unaff_ESI + 0x34) = 0x3f800000;
    return;
  }
  *(undefined4 *)(unaff_ESI + 0x34) = 0;
  return;
}

