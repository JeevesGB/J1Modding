// FUN_005498f0 at 005498f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005498f0(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,float param_9,float param_10,
                 float param_11,float param_12,float param_13,float param_14,float param_15,
                 float param_16,float param_17,float param_18,float param_19,float param_20,
                 float param_21,float param_22,undefined4 param_23,float param_24,float param_25,
                 float param_26,undefined4 param_27,float param_28,undefined4 param_29,
                 float param_30,float param_31,float param_32,float param_33,float param_34,
                 float param_35,undefined4 param_36,undefined4 param_37,float param_38,
                 float param_39,float param_40,float param_41,float param_42,float param_43,
                 float param_44,float param_45,float param_46,float param_47,float param_48,
                 float param_49)

{
  int *piVar1;
  uint *puVar2;
  byte *pbVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int extraout_ECX;
  int iVar10;
  uint uVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  float10 fVar15;
  float in_stack_00008d64;
  undefined4 in_stack_00008d70;
  float fVar16;
  
  thunk_FUN_0041c387();
  iVar10 = *(int *)(extraout_ECX + 0x14);
  *(undefined4 *)(extraout_ECX + 0x2c) = in_stack_00008d70;
  *(undefined4 *)(extraout_ECX + 0x4c) = 0;
  FUN_005341c0();
  param_33 = *(float *)(iVar10 + 0x40);
  param_34 = *(float *)(iVar10 + 0x50);
  piVar12 = *(int **)(extraout_ECX + 0x9338);
  param_35 = *(float *)(iVar10 + 0x60);
  if (*(int *)(extraout_ECX + 0x9344) == 0) {
    if (piVar12[3] == 0) {
      puVar13 = (undefined4 *)0x0;
    }
    else {
      piVar1 = (int *)(piVar12[3] + 4);
      *piVar1 = *piVar1 + 1;
      puVar13 = (undefined4 *)piVar12[3];
    }
    pfVar9 = (float *)FUN_00533c20();
    param_12 = *pfVar9;
    param_13 = pfVar9[1];
    param_14 = pfVar9[2];
    param_15 = pfVar9[3];
    puVar13[1] = puVar13[1] + -1;
    uVar11 = puVar13[1];
    if (((uVar11 & 0xfffffff) == 0) || ((uVar11 & 0x40000000) != 0)) {
      if ((int)uVar11 < 0) {
        (**(code **)*puVar13)(0);
      }
      else {
        (**(code **)*puVar13)(1);
      }
    }
  }
  else {
    (**(code **)(*piVar12 + 0x3c))(&param_33,&param_25,&param_26);
    iVar10 = (int)(&param_24)[*(int *)(extraout_ECX + 0x9344)];
    if (iVar10 == 0) {
      return;
    }
    FUN_005341c0();
    param_12 = param_33 - *(float *)(iVar10 + 0x40);
    param_13 = param_34 - *(float *)(iVar10 + 0x50);
    param_2 = param_35 - *(float *)(iVar10 + 0x60);
    param_15 = (float)param_36;
    param_14 = param_2;
    pfVar9 = (float *)FUN_00407c00();
    param_12 = *pfVar9;
    param_13 = pfVar9[1];
    param_14 = pfVar9[2];
    param_15 = pfVar9[3];
    if (param_25 != 0.0) {
      FUN_00401580();
    }
    if (param_26 != 0.0) {
      FUN_00401580();
    }
  }
  param_1 = param_14 - param_12 * 0.0;
  param_2 = param_12 * 0.0 - param_13;
  pfVar9 = (float *)FUN_00407c00();
  param_8 = *pfVar9;
  param_24 = *(float *)(extraout_ECX + 0x28);
  param_9 = pfVar9[1];
  param_10 = pfVar9[2];
  param_16 = param_14 * param_9 - param_10 * param_13;
  param_17 = param_10 * param_12 - param_8 * param_14;
  param_18 = param_8 * param_13 - param_9 * param_12;
  param_20 = *(float *)(extraout_ECX + 0x18) + param_33;
  param_21 = *(float *)(extraout_ECX + 0x1c) + param_34;
  param_22 = *(float *)(extraout_ECX + 0x20) + param_35;
  fVar16 = param_24 + 5.0;
  param_41 = param_20 - param_12 * fVar16;
  param_45 = param_21 - param_13 * fVar16;
  param_49 = param_22 - fVar16 * param_14;
  param_44 = param_13;
  param_48 = param_14;
  param_40 = param_12;
  param_38 = param_16;
  param_39 = param_8;
  param_42 = param_17;
  param_43 = param_9;
  param_46 = param_18;
  param_47 = param_10;
  (**(code **)(**(int **)(extraout_ECX + 0x933c) + 0x14))(param_24,param_24);
  puVar13 = &param_36;
  puVar14 = (undefined4 *)(*(int *)(extraout_ECX + 0x933c) + 8);
  for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar14 = *puVar13;
    puVar13 = puVar13 + 1;
    puVar14 = puVar14 + 1;
  }
  FUN_00534170();
  (**(code **)(**(int **)(extraout_ECX + 0x933c) + 0x1c))(param_22 * 3.0 + 10.0);
  FUN_00515430();
  *(undefined4 *)(*(int *)(extraout_ECX + 8) + 0x128) = 1;
  FUN_00511670(*(undefined4 *)(extraout_ECX + 0x9340));
  iVar10 = *(int *)(extraout_ECX + 8);
  if (*(int *)(iVar10 + 0x124) != 0) {
    thunk_FUN_00419ca3();
  }
  *(undefined4 *)(iVar10 + 0x124) = 0;
  param_13 = param_13 * param_21;
  *(undefined4 *)(*(int *)(extraout_ECX + 8) + 0x128) = 0;
  param_14 = param_14 * param_21;
  param_1 = param_17;
  param_2 = param_19;
  param_3 = param_17;
  param_4 = param_19;
  param_15 = param_15 * param_21;
  param_5 = param_5 * param_21;
  param_6 = param_6 * param_21;
  param_7 = param_7 * param_21;
  fVar16 = param_21 * param_9;
  fVar5 = param_21 * param_11;
  param_34 = param_17 + param_13;
  param_22 = param_19 + param_15;
  fVar6 = (param_34 + param_5) - fVar16;
  fVar4 = (param_22 + param_7) - fVar5;
  if (fVar6 < param_17) {
    param_3 = fVar6;
  }
  if (param_17 < fVar6) {
    param_1 = fVar6;
  }
  if (fVar4 < param_19) {
    param_4 = fVar4;
  }
  if (param_19 < fVar4) {
    param_2 = fVar4;
  }
  fVar4 = (param_34 - param_5) - fVar16;
  fVar6 = (param_22 - param_7) - fVar5;
  if (fVar4 < param_3) {
    param_3 = fVar4;
  }
  if (param_1 < fVar4) {
    param_1 = fVar4;
  }
  if (fVar6 < param_4) {
    param_4 = fVar6;
  }
  if (param_2 < fVar6) {
    param_2 = fVar6;
  }
  param_25 = param_17 - param_13;
  param_24 = param_19 - param_15;
  fVar4 = (param_25 + param_5) - fVar16;
  fVar6 = (param_24 + param_7) - fVar5;
  if (fVar4 < param_3) {
    param_3 = fVar4;
  }
  if (param_1 < fVar4) {
    param_1 = fVar4;
  }
  if (fVar6 < param_4) {
    param_4 = fVar6;
  }
  if (param_2 < fVar6) {
    param_2 = fVar6;
  }
  param_26 = param_25 - param_5;
  fVar16 = param_26 - fVar16;
  fVar5 = (param_24 - param_7) - fVar5;
  if (fVar16 < param_3) {
    param_3 = fVar16;
  }
  if (param_1 < fVar16) {
    param_1 = fVar16;
  }
  if (fVar5 < param_4) {
    param_4 = fVar5;
  }
  if (param_2 < fVar5) {
    param_2 = fVar5;
  }
  fVar16 = param_21 + 300.0;
  fVar5 = param_9 * fVar16 + param_34 + param_5;
  fVar4 = param_7 + param_22 + fVar16 * param_11;
  if (fVar5 < param_3) {
    param_3 = fVar5;
  }
  if (param_1 < fVar5) {
    param_1 = fVar5;
  }
  if (fVar4 < param_4) {
    param_4 = fVar4;
  }
  if (param_2 < fVar4) {
    param_2 = fVar4;
  }
  fVar5 = param_9 * fVar16 + (param_34 - param_5);
  fVar4 = (param_22 - param_7) + fVar16 * param_11;
  if (fVar5 < param_3) {
    param_3 = fVar5;
  }
  if (param_1 < fVar5) {
    param_1 = fVar5;
  }
  if (fVar4 < param_4) {
    param_4 = fVar4;
  }
  if (param_2 < fVar4) {
    param_2 = fVar4;
  }
  fVar5 = param_9 * fVar16 + param_25 + param_5;
  fVar4 = param_7 + param_24 + fVar16 * param_11;
  if (fVar5 < param_3) {
    param_3 = fVar5;
  }
  if (param_1 < fVar5) {
    param_1 = fVar5;
  }
  if (fVar4 < param_4) {
    param_4 = fVar4;
  }
  if (param_2 < fVar4) {
    param_2 = fVar4;
  }
  param_28 = fVar16 * param_11;
  fVar16 = param_9 * fVar16 + (param_25 - param_5);
  fVar5 = (param_24 - param_7) + param_28;
  if (fVar16 < param_3) {
    param_3 = fVar16;
  }
  if (param_1 < fVar16) {
    param_1 = fVar16;
  }
  if (fVar5 < param_4) {
    param_4 = fVar5;
  }
  if (param_2 < fVar5) {
    param_2 = fVar5;
  }
  FUN_0054a530(&param_3,&param_1,extraout_ECX);
  uVar11 = 0;
  if (*(int *)(extraout_ECX + 0x8cf0) != 0) {
    piVar12 = (int *)(extraout_ECX + 0x8cf4);
    do {
      pbVar3 = (byte *)(*(int *)(*(int *)(extraout_ECX + 0x40) + 0x20) + *piVar12);
      *pbVar3 = *pbVar3 & 0x7f;
      uVar11 = uVar11 + 1;
      piVar12 = piVar12 + 1;
    } while (uVar11 < *(uint *)(extraout_ECX + 0x8cf0));
  }
  param_28 = param_24;
  *(undefined4 *)(extraout_ECX + 0x8cf0) = 0;
  fVar16 = param_25 - param_5;
  fVar5 = (param_18 - param_14) - param_6;
  fVar4 = param_24 - param_7;
  param_13 = param_13 + param_13;
  param_14 = param_14 + param_14;
  param_15 = param_15 + param_15;
  param_5 = param_5 + param_5;
  param_6 = param_6 + param_6;
  param_7 = param_7 + param_7;
  fVar15 = (float10)FUN_00407c80(param_13 * param_13 + param_14 * param_14 + param_15 * param_15);
  param_22 = (float)fVar15;
  fVar15 = (float10)FUN_00407c80(param_5 * param_5 + param_6 * param_6 + param_7 * param_7);
  param_32 = 1.0 / (param_22 * param_22);
  param_30 = param_13 * param_32;
  param_31 = param_14 * param_32;
  param_32 = param_32 * param_15;
  fVar15 = (float10)1.0 / (fVar15 * fVar15);
  param_13 = (float)((float10)param_5 * fVar15);
  param_14 = (float)((float10)param_6 * fVar15);
  param_15 = (float)(fVar15 * (float10)param_7);
  puVar2 = (uint *)(extraout_ECX + 0x4c);
  uVar11 = 0;
  if (*puVar2 != 0) {
    fVar6 = _DAT_00724778 * in_stack_00008d64;
    pfVar9 = (float *)(extraout_ECX + 0x54);
    do {
      param_7 = pfVar9[1];
      pfVar9[4] = 0.0;
      param_5 = pfVar9[-1] - fVar16;
      pfVar9[3] = 0.0;
      pfVar9[2] = 0.0;
      uVar11 = uVar11 + 1;
      fVar7 = *pfVar9 - fVar5;
      fVar8 = param_7 - fVar4;
      pfVar9[6] = param_30 * param_5 + fVar7 * param_31 + param_32 * fVar8;
      pfVar9[7] = 1.0 - (param_13 * param_5 + fVar7 * param_14 + fVar8 * param_15);
      pfVar9[5] = fVar6;
      pfVar9 = pfVar9 + 9;
    } while (uVar11 < *puVar2);
  }
  param_47 = 0.0;
  thunk_FUN_0041d6cd(puVar2,&param_47,0x3f800000,0,0);
  *puVar2 = 0;
  thunk_FUN_0041d6cd(&param_42,puVar2,0xbf800000,0,0xbf800000);
  param_37 = 0;
  thunk_FUN_0041d6cd(puVar2,&param_37,0,0x3f800000,0);
  *puVar2 = 0;
  thunk_FUN_0041d6cd(&param_32,puVar2,0,0xbf800000,0xbf800000);
  return;
}

