// FUN_006ab470 at 006ab470

void FUN_006ab470(int param_1,int param_2,short *param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_138 [16];
  int local_f8 [8];
  int local_d8 [8];
  int local_b8 [8];
  int local_98 [8];
  int local_78 [8];
  int local_58 [8];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  short *local_8;
  
  psVar7 = *(short **)(param_2 + 0x50);
  iVar4 = *(int *)(param_1 + 0x148) + 0x80;
  local_30 = iVar4;
  piVar1 = local_138;
  local_18 = 8;
  do {
    if ((((param_3[8] == 0) && (param_3[0x10] == 0)) && (param_3[0x18] == 0)) &&
       (((param_3[0x20] == 0 && (param_3[0x28] == 0)) &&
        ((param_3[0x30] == 0 && (param_3[0x38] == 0)))))) {
      iVar3 = (int)*param_3 * (int)*psVar7 * 4;
      *piVar1 = iVar3;
      piVar1[8] = iVar3;
      piVar1[0x10] = iVar3;
      piVar1[0x18] = iVar3;
      piVar1[0x20] = iVar3;
      piVar1[0x28] = iVar3;
      piVar1[0x30] = iVar3;
      piVar1[0x38] = iVar3;
    }
    else {
      iVar4 = ((int)psVar7[0x30] * (int)param_3[0x30] + (int)psVar7[0x10] * (int)param_3[0x10]) *
              0x1151;
      local_14 = iVar4 + (int)psVar7[0x30] * (int)param_3[0x30] * -0x3b21;
      iVar4 = (int)psVar7[0x10] * (int)param_3[0x10] * 0x187e + iVar4;
      iVar3 = ((int)psVar7[0x20] * (int)param_3[0x20] + (int)*param_3 * (int)*psVar7) * 0x2000;
      iVar6 = iVar4 + iVar3;
      local_38 = iVar6;
      iVar10 = ((int)*param_3 * (int)*psVar7 - (int)psVar7[0x20] * (int)param_3[0x20]) * 0x2000;
      local_34 = iVar3 - iVar4;
      local_2c = iVar10 - local_14;
      iVar4 = (int)psVar7[0x38] * (int)param_3[0x38];
      local_28 = iVar10 + local_14;
      iVar10 = (int)psVar7[0x28] * (int)param_3[0x28];
      iVar11 = (int)psVar7[0x18] * (int)param_3[0x18];
      iVar8 = (int)psVar7[8] * (int)param_3[8];
      local_1c = iVar8 + iVar10;
      local_20 = (local_1c + iVar4 + iVar11) * 0x25a1;
      iVar9 = (iVar4 + iVar8) * -0x1ccd;
      local_c = (iVar10 + iVar11) * -0x5203;
      local_10 = local_20 + (iVar4 + iVar11) * -0x3ec5;
      local_20 = local_20 + local_1c * -0xc7c;
      iVar3 = iVar4 * 0x98e + iVar9 + local_10;
      iVar4 = iVar10 * 0x41b3 + local_20 + local_c;
      iVar10 = iVar11 * 0x6254 + local_10 + local_c;
      iVar9 = iVar8 * 0x300b + local_20 + iVar9;
      local_8 = param_3;
      *piVar1 = iVar6 + 0x400 + iVar9 >> 0xb;
      piVar1[0x38] = (iVar6 - iVar9) + 0x400 >> 0xb;
      piVar1[0x30] = (local_28 - iVar10) + 0x400 >> 0xb;
      piVar1[0x28] = (local_2c - iVar4) + 0x400 >> 0xb;
      piVar1[8] = local_28 + 0x400 + iVar10 >> 0xb;
      piVar1[0x10] = local_2c + 0x400 + iVar4 >> 0xb;
      piVar1[0x20] = (local_34 - iVar3) + 0x400 >> 0xb;
      iVar4 = local_30;
      piVar1[0x18] = local_34 + 0x400 + iVar3 >> 0xb;
      param_3 = local_8;
    }
    param_3 = param_3 + 1;
    psVar7 = psVar7 + 1;
    piVar1 = piVar1 + 1;
    local_18 = local_18 + -1;
    local_8 = param_3;
  } while (local_18 != 0);
  piVar1 = local_138;
  local_24 = 0;
  do {
    puVar2 = (undefined1 *)(*(int *)(param_4 + local_24 * 4) + param_5);
    local_18 = piVar1[1];
    if ((((local_18 == 0) && (piVar1[2] == 0)) &&
        ((piVar1[3] == 0 && (((piVar1[4] == 0 && (piVar1[5] == 0)) && (piVar1[6] == 0)))))) &&
       (piVar1[7] == 0)) {
      uVar5 = *(undefined1 *)((*piVar1 + 0x10 >> 5 & 0x3ffU) + iVar4);
      *puVar2 = uVar5;
      puVar2[1] = uVar5;
      puVar2[2] = uVar5;
      puVar2[3] = uVar5;
      puVar2[5] = uVar5;
      puVar2[6] = uVar5;
      puVar2[7] = uVar5;
    }
    else {
      iVar10 = (piVar1[6] + piVar1[2]) * 0x1151;
      iVar3 = piVar1[2] * 0x187e + iVar10;
      iVar10 = iVar10 + piVar1[6] * -0x3b21;
      local_2c = (*piVar1 - piVar1[4]) * 0x2000;
      iVar11 = (piVar1[4] + *piVar1) * 0x2000;
      iVar4 = iVar11 + iVar3;
      iVar11 = iVar11 - iVar3;
      local_28 = local_2c + iVar10;
      local_2c = local_2c - iVar10;
      iVar3 = piVar1[5];
      local_14 = piVar1[3];
      iVar10 = piVar1[7];
      local_20 = (local_18 + iVar3 + iVar10 + local_14) * 0x25a1;
      iVar6 = (iVar10 + local_18) * -0x1ccd;
      local_c = (iVar3 + local_14) * -0x5203;
      local_10 = local_20 + (iVar10 + local_14) * -0x3ec5;
      local_1c = local_20 + (local_18 + iVar3) * -0xc7c;
      local_8 = (short *)(iVar10 * 0x98e + iVar6 + local_10);
      iVar3 = iVar3 * 0x41b3 + local_1c + local_c;
      local_14 = local_14 * 0x6254 + local_10 + local_c;
      iVar6 = local_18 * 0x300b + local_1c + iVar6;
      *puVar2 = *(undefined1 *)((iVar4 + 0x20000 + iVar6 >> 0x12 & 0x3ffU) + local_30);
      puVar2[7] = *(undefined1 *)(((iVar4 - iVar6) + 0x20000 >> 0x12 & 0x3ffU) + local_30);
      puVar2[1] = *(undefined1 *)((local_28 + 0x20000 + local_14 >> 0x12 & 0x3ffU) + local_30);
      puVar2[6] = *(undefined1 *)(((local_28 - local_14) + 0x20000 >> 0x12 & 0x3ffU) + local_30);
      puVar2[2] = *(undefined1 *)((local_2c + 0x20000 + iVar3 >> 0x12 & 0x3ffU) + local_30);
      puVar2[5] = *(undefined1 *)(((local_2c - iVar3) + 0x20000 >> 0x12 & 0x3ffU) + local_30);
      puVar2[3] = *(undefined1 *)((iVar11 + 0x20000 + (int)local_8 >> 0x12 & 0x3ffU) + local_30);
      uVar5 = *(undefined1 *)(((iVar11 - (int)local_8) + 0x20000 >> 0x12 & 0x3ffU) + local_30);
      iVar4 = local_30;
    }
    piVar1 = piVar1 + 8;
    local_24 = local_24 + 1;
    puVar2[4] = uVar5;
  } while (local_24 < 8);
  return;
}

