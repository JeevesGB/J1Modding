// FUN_0049c450 at 0049c450

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049c450(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  int unaff_EBX;
  float *pfVar7;
  int *piVar8;
  float10 fVar9;
  float10 fVar10;
  float local_88;
  float local_84;
  float local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58 [2];
  float local_50;
  int iStack_48;
  float fStack_44;
  float local_40 [8];
  float local_20;
  float local_1c;
  float local_18;
  
  pfVar5 = *(float **)(unaff_EBX + 0xc);
  pfVar7 = local_40;
  for (iVar6 = 0xc; pfVar5 = pfVar5 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar7 = *pfVar5;
    pfVar7 = pfVar7 + 1;
  }
  local_78 = 0.0;
  local_74 = 0.0;
  local_58[0] = local_40[0] * 0.0 + local_40[1] * 0.0 + local_40[2];
  local_70 = 1.0;
  local_50 = local_20 * 0.0 + local_1c * 0.0 + local_18;
  fVar9 = (float10)FUN_00407c80(local_58[0] * local_58[0] + local_50 * local_50);
  iVar6 = *(int *)(*(int *)(unaff_EBX + 8) + 0x168);
  fVar9 = (float10)1.0 / (fVar9 + (float10)1.1920929e-07);
  local_68 = (float)((float10)local_58[0] * fVar9);
  local_64 = (float)((float10)0.0 * fVar9);
  local_60 = (float)(fVar9 * (float10)local_50);
  fVar9 = (float10)50.0;
  if (0.0 < *(float *)(iVar6 + 0x1a0)) {
    local_50 = *(float *)(iVar6 + 0x1a0);
    fVar9 = (float10)FUN_006b1240();
    fVar9 = fVar9 * (float10)_DAT_007176c4;
    if (fVar9 < (float10)50.0) {
      local_88 = 50.0;
      goto LAB_0049c57b;
    }
    if ((float10)1750.0 < fVar9) {
      local_88 = 1750.0;
      goto LAB_0049c57b;
    }
  }
  local_88 = (float)fVar9;
LAB_0049c57b:
  if (*(float *)(unaff_EBX + 0x68) <= 0.0) {
    FUN_0049c2c0(local_88,local_58,&local_78,0);
  }
  else {
    fVar9 = (float10)*(float *)(*(int *)(*(int *)(unaff_EBX + 4) + 0x30) + 0x58);
    local_74 = 0.0;
    fVar10 = (float10)fcos(fVar9);
    local_6c = local_5c;
    fVar9 = (float10)fsin(fVar9);
    local_78 = (float)fVar10 * 0.0 + (float)fVar9;
    local_70 = (float)fVar10 - (float)fVar9 * 0.0;
  }
  if (0.3 <= local_68 * local_78 + local_74 * local_64 + local_60 * local_70) {
    *(undefined4 *)(unaff_EBX + 0x58) = 0;
  }
  else {
    *(undefined4 *)(unaff_EBX + 0x58) = 1;
  }
  fVar9 = (float10)FUN_006b1010();
  local_84 = (float)fVar9;
  *(float *)(unaff_EBX + 0x9c) = local_84;
  if (local_60 * local_78 - local_68 * local_70 < 0.0) {
    local_84 = -local_84;
  }
  iVar6 = *(int *)(*(int *)(unaff_EBX + 8) + 0x168);
  if ((ABS(*(float *)(iVar6 + 0x198)) < ABS(*(float *)(iVar6 + 0x1a0)) * _DAT_007245a0) &&
     (*(float *)(unaff_EBX + 0x68) == 0.0)) {
    iVar6 = *(int *)(unaff_EBX + 0xc);
    local_68 = *(float *)(iVar6 + 0x10);
    local_64 = *(float *)(iVar6 + 0x20);
    local_60 = *(float *)(iVar6 + 0x30);
    iVar6 = *(int *)(unaff_EBX + 0x80) + -1;
    if (iVar6 < 0) {
      iVar6 = ((*(int **)(unaff_EBX + 0x78))[1] - **(int **)(unaff_EBX + 0x78) >> 2) + -1;
    }
    FUN_004a12c0(*(undefined4 *)(unaff_EBX + 0x78),*(undefined4 *)(unaff_EBX + 0x7c),iVar6,
                 *(undefined4 *)(unaff_EBX + 0x88),local_58,&local_78);
    fVar2 = (local_68 - local_58[0]) * local_70 - (local_60 - local_50) * local_78;
    if ((*(int *)(*(int *)(unaff_EBX + 8) + 8) == 1) &&
       (*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x20) == 0)) {
      if ((*(float *)(*(int *)(*(int *)(unaff_EBX + 8) + 0x168) + 0x1a0) <= 10.0) ||
         ((_DAT_007176e8 <= ABS(fVar2) || (_DAT_0072459c <= ABS(local_84))))) {
        *(undefined4 *)(unaff_EBX + 0xc0) = 0;
      }
      else {
        iVar6 = thunk_FUN_01060c10();
        fVar1 = *(float *)(iVar6 + 8);
        FUN_00407ec0(0,0x3f800000);
        fVar1 = fVar1 * 0.025 * _DAT_00724598 * param_1 * *(float *)(unaff_EBX + 0xc0);
        pfVar5 = (float *)FUN_00407de0();
        local_78 = *pfVar5;
        local_70 = pfVar5[2];
        local_6c = pfVar5[3];
        local_74 = 0.0;
        fVar9 = (float10)FUN_00407c50();
        if ((float10)fVar1 < fVar9) {
          FUN_00407c00();
          local_78 = local_78 * fVar1;
          local_74 = local_74 * fVar1;
          local_70 = local_70 * fVar1;
        }
        pfVar5 = (float *)FUN_00407de0();
        local_6c = pfVar5[3];
        local_78 = *pfVar5 * 0.01;
        local_74 = pfVar5[1] * 0.01;
        local_70 = pfVar5[2] * 0.01;
        FUN_004f2950(1);
        fVar1 = param_1 + *(float *)(unaff_EBX + 0xc0);
        *(float *)(unaff_EBX + 0xc0) = fVar1;
        if (1.0 < fVar1) {
          *(undefined4 *)(unaff_EBX + 0xc0) = 0x3f800000;
        }
      }
    }
    fVar1 = *(float *)(unaff_EBX + 0x8c);
    *(float *)(unaff_EBX + 0x8c) = fVar2;
    local_80 = fVar2 / _DAT_007176e8;
    local_88 = (fVar1 - fVar2) / _DAT_007176ec;
    if (-1.0 <= local_80) {
      if (1.0 < local_80) {
        local_80 = 1.0;
      }
    }
    else {
      local_80 = -1.0;
    }
    if (-1.0 <= local_88) {
      if (1.0 < local_88) {
        local_88 = 1.0;
      }
    }
    else {
      local_88 = -1.0;
    }
    fVar9 = (float10)FUN_00407890(local_80);
    fVar2 = (float)fVar9;
    fVar1 = -(local_80 * local_80 * fVar2 * _DAT_007176f0);
    fVar9 = (float10)FUN_00407890(local_88);
    if ((float10)fVar2 == fVar9) {
      fVar1 = local_88 * local_88 * fVar2 * _DAT_007176f4 + fVar1;
    }
    fVar2 = _DAT_00724594 * *(float *)(unaff_EBX + 0xa4);
    if (0.1 <= fVar2) {
      if (1.0 < fVar2) {
        fVar2 = 1.0;
      }
    }
    else {
      fVar2 = 0.1;
    }
    fVar3 = *(float *)(unaff_EBX + 0xf0) * 0.1;
    if (0.0 <= fVar3) {
      if (1.0 < fVar3) {
        fVar3 = 1.0;
      }
    }
    else {
      fVar3 = 0.0;
    }
    local_84 = fVar3 * fVar2 * fVar1 + local_84;
    if ((*(float *)(unaff_EBX + 0xb4) == 0.0) &&
       (piVar8 = *(int **)(unaff_EBX + 0x150), piVar8 != *(int **)(unaff_EBX + 0x154))) {
      fStack_44 = -_DAT_007176c8;
      iStack_48 = *(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4);
      piVar4 = *(int **)(unaff_EBX + 0x154);
      do {
        iVar6 = *piVar8;
        local_78 = *(float *)(iVar6 + 4);
        local_70 = *(float *)(iVar6 + 0xc);
        if ((((fStack_44 < local_78) && (local_78 < _DAT_007176c8)) &&
            (_DAT_007176cc * -0.5 < local_70)) && (local_70 < _DAT_007176cc * 0.5)) {
          fVar9 = (float10)FUN_0049ace0();
          fVar10 = (float10)FUN_0049ed10();
          if (fVar10 < (float10)(float)fVar9) {
            if (0.0 <= local_78) {
              local_84 = local_84 - _DAT_00724590;
            }
            else {
              local_84 = _DAT_00724590 + local_84;
            }
          }
        }
        if (*(float *)(unaff_EBX + 0xe8) != 0.0) {
          local_84 = *(float *)(unaff_EBX + 0xec) * *(float *)(unaff_EBX + 0xe8) + local_84;
        }
        if (((iStack_48 == 6) && (_DAT_007176cc < local_70)) &&
           (*(float *)(iVar6 + 0x1c) < _DAT_007176d4)) {
          local_80 = 0.0;
          fVar2 = (1.0 - *(float *)(iVar6 + 0x1c) * 0.5) * _DAT_007176d0;
          fVar1 = _DAT_007176c8 + _DAT_007176c8;
          if ((local_78 <= -fVar1) || (0.0 <= local_78)) {
            if ((local_78 < fVar1) && (0.0 < local_78)) {
              local_80 = -((1.0 - local_78 / fVar1) * fVar2);
            }
          }
          else {
            local_80 = (1.0 - -(local_78 / fVar1)) * fVar2;
          }
          fVar9 = (float10)FUN_00407890(local_80);
          fVar10 = (float10)FUN_00407890(local_84);
          if ((float10)(float)fVar9 == fVar10) {
            local_84 = local_80 + local_84;
          }
          else if ((ABS(local_84) < ABS(local_80)) || (local_70 < _DAT_007176cc * 4.0)) {
            local_84 = local_80;
          }
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != piVar4);
    }
  }
  if (0.0 <= local_84) {
    if (local_84 <= 0.0) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = 1.0;
    }
  }
  else {
    fVar2 = -1.0;
  }
  fVar2 = (local_84 * local_84 * fVar2 + local_84) * 0.5;
  *(float *)(unaff_EBX + 0x38) = fVar2;
  if (*(float *)(unaff_EBX + 0xb4) == 0.0) {
    iVar6 = *(int *)(unaff_EBX + 8);
    if (*(float *)(iVar6 + 0x228) <= *(float *)(iVar6 + 0x2c4)) {
      fVar1 = *(float *)(iVar6 + 0x2c4);
    }
    else {
      fVar1 = *(float *)(iVar6 + 0x228);
    }
    if (*(float *)(iVar6 + 0x360) <= *(float *)(iVar6 + 0x3fc)) {
      fVar3 = *(float *)(iVar6 + 0x3fc);
    }
    else {
      fVar3 = *(float *)(iVar6 + 0x360);
    }
    fVar3 = fVar3 - fVar1;
    if (0.0 < fVar3) {
      fVar1 = fVar3 * fVar3 + fVar3 * fVar3;
      if (*(float *)(*(int *)(iVar6 + 0x168) + 0x1ac) <= 0.0) {
        fVar2 = fVar2 + fVar1;
      }
      else {
        fVar2 = fVar2 - fVar1;
      }
      *(float *)(unaff_EBX + 0x38) = fVar2;
      fVar2 = *(float *)(unaff_EBX + 0x38);
      if (-1.0 <= fVar2) {
        if (1.0 < fVar2) {
          fVar2 = 1.0;
        }
        *(float *)(unaff_EBX + 0x38) = fVar2;
      }
      else {
        *(undefined4 *)(unaff_EBX + 0x38) = 0xbf800000;
      }
    }
  }
  else {
    param_1 = *(float *)(unaff_EBX + 0xb4) - param_1;
    *(float *)(unaff_EBX + 0xb4) = param_1;
    if (param_1 < 0.0) {
      *(undefined4 *)(unaff_EBX + 0xb4) = 0;
    }
    if (ABS(fVar2) < 0.2) {
      *(undefined4 *)(unaff_EBX + 0xb4) = 0;
    }
  }
  if (*(float *)(unaff_EBX + 0xb4) != 0.0) {
    fVar2 = *(float *)(unaff_EBX + 0x38);
    *(float *)(unaff_EBX + 0x38) = -fVar2;
    if (-fVar2 <= 0.0) {
      *(undefined4 *)(unaff_EBX + 0x38) = 0xbf800000;
    }
    else {
      *(undefined4 *)(unaff_EBX + 0x38) = 0x3f800000;
    }
  }
  *(float *)(unaff_EBX + 0x38) =
       *(float *)(*(int *)(*(int *)(*(int *)(unaff_EBX + 8) + 0x168) + 200) + 0x154) *
       *(float *)(unaff_EBX + 0x38);
  fVar2 = *(float *)(unaff_EBX + 0x38);
  if (-DAT_007176e4 <= fVar2) {
    if (fVar2 <= DAT_007176e4) {
      *(float *)(unaff_EBX + 0x38) = fVar2;
      return;
    }
    *(float *)(unaff_EBX + 0x38) = DAT_007176e4;
    return;
  }
  *(float *)(unaff_EBX + 0x38) = -DAT_007176e4;
  return;
}

