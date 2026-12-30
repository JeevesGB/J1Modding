// FUN_00402040 at 00402040

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402040(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fStack_88;
  float local_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float afStack_40 [4];
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  if (param_1[0x29] != 0) {
    FUN_00458530(1);
    puVar5 = (undefined4 *)param_1[0x74];
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    if ((int *)puVar5[8] != (int *)0x0) {
      (**(code **)(*(int *)puVar5[8] + 0xc))();
    }
    FUN_00401f90();
  }
  iVar4 = param_1[6];
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58) == 1) {
    if (iVar4 == 1) {
      local_84 = DAT_0071e92c;
      local_80 = DAT_0071e930;
      fStack_7c = DAT_0071e934;
    }
    else if (iVar4 == 2) {
      local_84 = DAT_0071e93c;
      local_80 = DAT_0071e940;
      fStack_7c = _DAT_0071e944;
    }
    else {
      local_84 = DAT_0071e91c;
      local_80 = DAT_0071e920;
      fStack_7c = _DAT_0071e924;
      if (param_1[0x29] != 0) {
        local_84 = DAT_0071e90c;
        local_80 = DAT_0071e910;
        fStack_7c = _DAT_0071e914;
      }
    }
  }
  else {
    local_84 = DAT_0071e95c;
    local_80 = DAT_0071e960;
    fStack_7c = _DAT_0071e964;
    if (iVar4 != 1) {
      if (iVar4 == 2) {
        local_84 = DAT_0071e96c;
        local_80 = DAT_0071e970;
        fStack_7c = _DAT_0071e974;
      }
      else {
        local_84 = DAT_0071e90c;
        local_80 = DAT_0071e910;
        fStack_7c = _DAT_0071e914;
        if (param_1[0x29] == 0) {
          local_84 = DAT_0071e94c;
          local_80 = DAT_0071e950;
          fStack_7c = _DAT_0071e954;
        }
      }
    }
  }
  iVar4 = param_1[0x2a];
  fVar11 = (float)param_1[0x2e];
  if ((iVar4 != 0) && (1.3 <= fVar11)) {
    fVar11 = 1.3;
  }
  fStack_7c = ((fVar11 + 2.0) / (fVar11 * 3.0)) * fStack_7c;
  if (DAT_0075e0dc != 0) {
    if (iVar4 == 0) {
      fVar11 = 70.0;
    }
    else {
      fVar11 = 50.0;
    }
    fStack_7c = fStack_7c + fVar11;
  }
  if (iVar4 != param_1[0x2b]) {
    param_1[0x2b] = iVar4;
    param_1[0x29] = 1;
  }
  if (iVar4 != 0) {
    fStack_7c = -fStack_7c;
  }
  iVar4 = param_1[2];
  piVar1 = *(int **)(iVar4 + 0xc);
  piVar1 = (int *)(*(int *)(*piVar1 + 4) + 4 + (int)piVar1);
  *piVar1 = *piVar1 + 1;
  pfVar8 = *(float **)(iVar4 + 0xc);
  pfVar7 = afStack_40;
  pfVar6 = pfVar8;
  for (iVar4 = 0xc; pfVar6 = pfVar6 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar7 = *pfVar6;
    pfVar7 = pfVar7 + 1;
  }
  iVar4 = *(int *)((int)*pfVar8 + 4);
  piVar1 = (int *)(iVar4 + 4 + (int)pfVar8);
  *piVar1 = *piVar1 + -1;
  puVar5 = (undefined4 *)(iVar4 + (int)pfVar8);
  uVar2 = puVar5[1];
  if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
    if ((int)uVar2 < 0) {
      (**(code **)*puVar5)(0);
    }
    else {
      (**(code **)*puVar5)(1);
    }
  }
  fVar11 = local_80 * 0.7;
  fStack_50 = afStack_40[0] * local_84 + afStack_40[2] * fStack_7c + afStack_40[1] * local_80;
  fVar3 = fStack_28 * fStack_7c + fStack_2c * local_80 + fStack_30 * local_84;
  fStack_48 = fStack_18 * fStack_7c + fStack_1c * local_80 + fStack_20 * local_84;
  local_80 = fVar3;
  if (fVar3 < fVar11) {
    local_80 = fVar11;
  }
  fStack_88 = 1.0;
  fStack_8 = fStack_14;
  fStack_10 = afStack_40[3];
  fStack_c = fStack_24;
  if ((float)param_1[0x67] < 10.0) {
    fStack_88 = (float)param_1[0x67] * 0.1;
    if (fStack_88 < 0.5) {
      fStack_88 = 0.5;
    }
    else if (1.0 < fStack_88) {
      fStack_88 = 1.0;
    }
  }
  if (param_1[0x29] == 0) {
    param_1[0x26] =
         (fStack_88 * (float)param_1[0x34] + fStack_88 * (float)param_1[0x34]) *
         (local_80 - (float)param_1[0x26]) + (float)param_1[0x26];
    fVar10 = (float10)fpatan((float10)fStack_50,(float10)fStack_48);
    if (param_1[0x2a] == 0) {
      fVar10 = fVar10 - (float10)(float)param_1[0x32];
    }
    else {
      fVar10 = fVar10 + (float10)(float)param_1[0x32];
    }
    pfVar8 = (float *)(param_1 + 0x25);
    fVar9 = (float10)fpatan((float10)(float)param_1[0x25],(float10)(float)param_1[0x27]);
    fVar9 = fVar9 - fVar10;
    if (fVar9 <= (float10)3.1415927) {
      if (fVar9 < (float10)-3.1415927) {
        fVar9 = fVar9 + (float10)6.2831855;
      }
    }
    else {
      fVar9 = fVar9 - (float10)6.2831855;
    }
    fVar10 = fVar9 * (float10)fStack_88 * (float10)(float)param_1[0x34] * (float10)2.4;
    fVar11 = *pfVar8;
    fVar9 = (float10)fcos(fVar10);
    fVar10 = (float10)fsin(fVar10);
    *pfVar8 = (float)(fVar9 * (float10)fVar11 - fVar10 * (float10)(float)param_1[0x27]);
    param_1[0x27] = (float)(fVar9 * (float10)(float)param_1[0x27] + fVar10 * (float10)fVar11);
    fVar10 = (float10)FUN_00407c80((float)param_1[0x27] * (float)param_1[0x27] +
                                   (float)param_1[0x26] * (float)param_1[0x26] + *pfVar8 * *pfVar8);
    fStack_64 = (float)fVar10;
    fVar10 = (float10)FUN_00407c80(local_80 * local_80 +
                                   fStack_50 * fStack_50 + fStack_48 * fStack_48);
    fStack_64 = (float)((fVar10 - (float10)fStack_64) * (float10)fStack_88 *
                        (float10)(float)param_1[0x34] * (float10)2.4 + (float10)fStack_64);
    FUN_00407c00();
    *pfVar8 = fStack_64 * *pfVar8;
    param_1[0x26] = fStack_64 * (float)param_1[0x26];
    param_1[0x27] = fStack_64 * (float)param_1[0x27];
  }
  else {
    param_1[0x26] = local_80;
    param_1[0x27] = fStack_48;
    param_1[0x25] = fStack_50;
    fStack_6c = (float)param_1[0x27];
    fStack_74 = (float)param_1[0x25] * 0.9;
    param_1[0xc] = uStack_4;
    fStack_70 = (float)param_1[0x26] * 0.9;
    fStack_58 = fStack_6c * 0.9 + fStack_14;
    param_1[0xb] = fStack_58;
    param_1[9] = fStack_74 + afStack_40[3];
    param_1[10] = fStack_70 + fStack_24;
  }
  pfVar8 = (float *)(param_1 + 0x25);
  (**(code **)(*(int *)*param_1 + 0x1c))(0x49f42400);
  iVar4 = SUB_0075dc74;
  fVar10 = (float10)fpatan((float10)*pfVar8,-(float10)(float)param_1[0x27]);
  param_1[0xe] = (float)fVar10;
  if (*(uint *)(*(int *)(iVar4 + 0x6c) + 0x58) < 2) {
    param_1[0xd] = DAT_00710520;
  }
  else {
    param_1[0xd] = DAT_00710524;
  }
  param_1[0xf] = 0;
  fStack_78 = *pfVar8 * _DAT_0071051c;
  fStack_74 = (float)param_1[0x26] * _DAT_0071051c;
  fStack_58 = fStack_8;
  fStack_64 = fStack_78 + afStack_40[2];
  fStack_60 = fStack_74 + fStack_28;
  fStack_70 = (float)param_1[0x27] * _DAT_0071051c + fStack_18;
  fStack_5c = fStack_70;
  iVar4 = FUN_00504420(DAT_0075e0a8,&fStack_78);
  if (iVar4 == 0) {
    fStack_64 = *pfVar8;
    fVar10 = (float10)(float)param_1[0x26];
    fStack_5c = (float)param_1[0x27];
  }
  else {
    fVar11 = 1.0 / _DAT_0071051c;
    fStack_78 = (fStack_78 - afStack_40[2]) * fVar11;
    fStack_74 = (fStack_74 - fStack_28) * fVar11;
    fStack_70 = (fStack_70 - fStack_18) * fVar11;
    fStack_64 = fStack_78;
    fStack_5c = fStack_70;
    fVar10 = (float10)FUN_00407c80(local_84 * local_84 +
                                   fStack_54 * fStack_54 + fStack_4c * fStack_4c);
    fVar9 = (float10)FUN_00407c80(fStack_78 * fStack_78 +
                                  fStack_74 * fStack_74 + fStack_70 * fStack_70);
    fVar9 = (float10)1.0 - fVar9 / (float10)(float)fVar10;
    fVar10 = fVar9 * (float10)_DAT_00710518 + (float10)(float)param_1[0x26];
    param_1[0xd] = (float)fVar9 * _DAT_00710514 + (float)param_1[0xd];
  }
  param_1[0xc] = fStack_8;
  fStack_74 = (float)(fVar10 + (float10)fStack_28);
  param_1[10] = fStack_74;
  fStack_70 = fStack_5c + fStack_18;
  param_1[0xb] = fStack_70;
  param_1[9] = fStack_64 + afStack_40[2];
  if (*(int *)(param_1[2] + 400) == 0) {
    fVar11 = _DAT_00710510 * (float)param_1[0x67] + 0.2;
  }
  else {
    fVar11 = 0.5;
  }
  FUN_00402f90(fVar11,0x40000000);
  FUN_00403320(0x3f800000);
  FUN_004060f0();
  param_1[0x29] = 0;
  return;
}

