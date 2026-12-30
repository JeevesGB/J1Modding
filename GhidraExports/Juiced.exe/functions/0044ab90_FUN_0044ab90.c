// FUN_0044ab90 at 0044ab90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044ab90(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  int extraout_EDX;
  int iVar9;
  int *piVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  undefined4 local_14;
  undefined4 local_10;
  float local_8;
  
  iVar2 = param_2;
  iVar3 = param_1;
  param_1 = 0xffffffff;
  if ((*(int **)(SUB_0075dc74 + 0x6c))[1] == 4) {
    return;
  }
  if ((param_3 != 0) && (**(int **)(SUB_0075dc74 + 0x6c) != 3)) {
    iVar8 = *(int *)(param_3 + 0x494);
    iVar9 = 0;
    if (0 < (int)(*(int *)(iVar8 + 0x154) - *(int *)(iVar8 + 0x150) & 0xfffffffcU)) {
      piVar10 = (int *)(iVar3 + 0x1cc);
      do {
        iVar8 = *(int *)(*(int *)(iVar8 + 0x150) + (-0x1cc - iVar3) + (int)piVar10);
        fVar1 = *(float *)(iVar8 + 4);
        local_8 = *(float *)(iVar8 + 0xc);
        *(undefined4 *)(*piVar10 + 0x58) = 1;
        iVar8 = *piVar10;
        if ((((iVar8 != 0) && (fVar5 = ABS(fVar1), fVar5 < _DAT_00724368)) &&
            (local_8 < -_DAT_0072436c)) && (-_DAT_00724368 < local_8)) {
          fVar12 = (float10)FUN_0049ed10();
          fVar13 = (float10)FUN_0049af60();
          fVar6 = DAT_00724364;
          if (fVar13 < (float10)(float)fVar12) {
            *(undefined4 *)(iVar8 + 0x58) = 0;
            FUN_00407ec0(0,fVar6);
            fVar5 = (fVar5 / DAT_00724364) * 0.4;
            iVar8 = *piVar10;
            if (fVar1 <= 0.0) {
              fVar5 = 0.5 - fVar5;
            }
            else {
              fVar5 = fVar5 + 0.5;
            }
            *(float *)(iVar8 + 0xa4) = fVar5 - *(float *)(iVar8 + 0x94) * 0.5;
            *(undefined4 *)(iVar8 + 0xa8) = *(undefined4 *)(iVar8 + 0xa8);
            iVar8 = thunk_FUN_01058ec0();
            if (iVar8 != 0) {
              iVar8 = thunk_FUN_01058ec0();
              FUN_00434c70(*(undefined4 *)(*(int *)(iVar8 + 0x4e4) + 0x18));
            }
            FUN_0042e480(0.8 - -(local_8 / _DAT_00724368));
          }
        }
        iVar8 = *(int *)(param_3 + 0x494);
        iVar9 = iVar9 + 1;
        piVar10 = piVar10 + 1;
      } while (iVar9 < *(int *)(iVar8 + 0x154) - *(int *)(iVar8 + 0x150) >> 2);
    }
  }
  if (*(int *)(*(int *)(SUB_0075dc74 + 100) + 0x7c) == 0) {
    iVar2 = *(int *)(iVar3 + 0x1c4 + param_2 * 4);
    if ((iVar2 != 0) && (*(undefined2 **)(iVar2 + 0x10c) != *(undefined2 **)(iVar2 + 0x110))) {
      **(undefined2 **)(iVar2 + 0x10c) = 0;
      *(undefined4 *)(iVar2 + 0x110) = *(undefined4 *)(iVar2 + 0x10c);
    }
    iVar3 = *(int *)(iVar3 + 0x1bc + param_2 * 4);
    if (iVar3 == 0) {
      return;
    }
    *(undefined4 *)(iVar3 + 0x58) = 1;
    return;
  }
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) != 6) {
    if (0.0 < *(float *)(iVar3 + 0x1f8 + param_2 * 4)) {
      fVar1 = *(float *)(iVar3 + 0x1f8 + param_2 * 4) -
              *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
      bVar4 = fVar1 < DAT_00724370;
      *(float *)(iVar3 + 0x1f8 + param_2 * 4) = fVar1;
      if ((bVar4) &&
         (*(float *)(iVar3 + 0x200 + param_2 * 4) = fVar1,
         *(float *)(iVar3 + 0x1f8 + param_2 * 4) < 0.0)) {
        *(undefined4 *)(*(int *)(iVar3 + 0x1bc + param_2 * 4) + 0x58) = 1;
        *(undefined4 *)(iVar3 + 0x1f8 + param_2 * 4) = 0;
        *(undefined4 *)(iVar3 + 0x200 + param_2 * 4) = 0;
      }
      FUN_00407ec0(0,DAT_00724370);
      FUN_0042e480(*(undefined4 *)(iVar3 + 0x200 + param_2 * 4));
    }
    if (*(int *)(*(int *)(param_3 + 0x494) + 0x60) != 0) {
      if (*(int *)(iVar3 + 0x1c4 + param_2 * 4) == 0) {
        return;
      }
      FUN_00447640(0);
      return;
    }
  }
  if (param_3 == 0) {
    return;
  }
  iVar8 = *(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4);
  if (iVar8 == 6) {
    return;
  }
  iVar9 = *(int *)(iVar3 + 0x1c4 + param_2 * 4);
  if (iVar9 != 0) {
    if (iVar8 == 2) {
      if (iVar9 != 0) {
        FUN_005b15e0();
        param_3 = extraout_EDX;
      }
    }
    else {
      thunk_FUN_01060c10();
      fVar1 = local_8 - _DAT_00724378 * *(float *)(*(int *)(param_3 + 0x494) + 0x140);
      if ((local_8 <= 10.0) ||
         ((fVar1 <= 0.0 &&
          ((*(int *)(iVar3 + 0x208 + param_2 * 4) == 0 || (fVar1 <= _DAT_00724374 * DAT_0072437c))))
         )) {
        pfVar11 = (float *)(iVar3 + 0x1f0 + param_2 * 4);
        *pfVar11 = *pfVar11 - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c) * 2.5;
      }
      else {
        FUN_00407ec0(0,DAT_0072437c);
        pfVar11 = (float *)(iVar3 + 0x1f0 + param_2 * 4);
        *pfVar11 = *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c) * 0.7 + *pfVar11;
        if (fVar1 <= _DAT_00724374 * DAT_0072437c) {
          if (*(int *)(iVar3 + 0x208 + param_2 * 4) == 0) {
            FUN_005b15a0();
          }
        }
        else {
          FUN_005b15a0();
          *(undefined4 *)(iVar3 + 0x208 + param_2 * 4) = 1;
        }
        cVar7 = FUN_005c9ea0();
        param_1 = CONCAT31(CONCAT21(0xffff,-1 - cVar7),-1 - cVar7);
        if ((*(int *)(iVar3 + 0x208 + param_2 * 4) != 0) &&
           (iVar8 = 1 - *(int *)(iVar3 + 0x210 + param_2 * 4),
           *(int *)(iVar3 + 0x210 + param_2 * 4) = iVar8, iVar8 != 0)) {
          param_1 = 0xffffffff;
        }
      }
      FUN_00407ec0(0,0x3f800000);
      if (*pfVar11 == 0.0) {
        *(undefined4 *)(iVar3 + 0x208 + param_2 * 4) = 0;
      }
      iVar8 = *(int *)(iVar3 + 0x1c4 + param_2 * 4);
      *(int *)(iVar8 + 0x11c) = param_1;
      *(int *)(iVar8 + 0x150) = param_1;
      FUN_00447640(*pfVar11);
    }
  }
  iVar8 = *(int *)(*(int *)(param_3 + 0x494) + 0x148);
  if (iVar8 == 0) {
    return;
  }
  switch(iVar8) {
  case 2:
    FUN_005b2d00(*(undefined4 *)(iVar3 + 0x1bc + param_2 * 4));
    param_2 = 0xffe8e003;
    break;
  case 3:
    FUN_005b2d00(*(undefined4 *)(iVar3 + 0x1bc + param_2 * 4));
    param_2 = 0xffb90505;
    break;
  case 4:
    FUN_005b2d00(*(undefined4 *)(iVar3 + 0x1bc + param_2 * 4));
    param_2 = 0xff159b02;
    goto LAB_0044b1e7;
  case 5:
    FUN_005b2d00(*(undefined4 *)(iVar3 + 0x1bc + param_2 * 4));
    param_2 = 0xffe8e003;
    goto LAB_0044b1e7;
  case 6:
    FUN_005b2d00(*(undefined4 *)(iVar3 + 0x1bc + param_2 * 4));
    param_2 = 0xffb90505;
LAB_0044b1e7:
    FUN_00434c70(param_2);
    local_14 = 0x3f800000;
    local_10 = 0;
    goto LAB_0044b24c;
  default:
    FUN_005b2d00(*(undefined4 *)(iVar3 + 0x1bc + param_2 * 4));
    param_2 = 0xff159b02;
  }
  FUN_00434c70(param_2);
  local_14 = 0;
  local_10 = 0x3f800000;
LAB_0044b24c:
  fVar1 = DAT_00724370;
  *(float *)(iVar3 + 0x1f8 + iVar2 * 4) = DAT_00724370;
  *(float *)(iVar3 + 0x200 + iVar2 * 4) = DAT_00724370;
  FUN_0042e480(fVar1);
  *(undefined4 *)(*(int *)(iVar3 + 0x1bc + iVar2 * 4) + 0x58) = 0;
  iVar3 = *(int *)(iVar3 + 0x1bc + iVar2 * 4);
  *(undefined4 *)(iVar3 + 0x5c) = local_14;
  *(undefined4 *)(iVar3 + 0x60) = local_10;
  *(undefined4 *)(iVar3 + 100) = 0;
  *(undefined4 *)(iVar3 + 0x68) = 0x3f800000;
  return;
}

