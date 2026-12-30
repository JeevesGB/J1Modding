// FUN_0064684d at 0064684d

void FUN_0064684d(float *param_1,float *param_2,float param_3,float param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  float *pfVar17;
  undefined2 in_FPUControlWord;
  float local_c4 [16];
  int local_84;
  float *local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 *local_68;
  uint local_64;
  float local_60;
  float *local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_44;
  float local_40;
  float local_3c;
  float local_34 [6];
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  undefined4 uStack_8;
  
  iVar10 = (int)param_4;
  if (param_4 == 4.2039e-45) {
    local_5c = (float *)&DAT_006dff28;
    local_68 = &DAT_006dff1c;
  }
  else {
    local_5c = (float *)&DAT_006dff0c;
    local_68 = (undefined4 *)&DAT_006dfefc;
  }
  local_34[4] = 0.0;
  local_34[5] = 0.0;
  local_14 = DAT_0070b5e0;
  local_10 = DAT_0070b5e4;
  local_1c = 0.0;
  local_c = DAT_0070b5e8;
  uStack_8 = DAT_0070b5ec;
  pfVar17 = (float *)((int)param_3 + 8);
  iVar11 = 0x10;
  local_80 = pfVar17;
  pfVar12 = pfVar17;
  iVar13 = iVar11;
  do {
    if (pfVar12[-2] < local_14) {
      local_14 = pfVar12[-2];
    }
    if (pfVar12[-1] < local_10) {
      local_10 = pfVar12[-1];
    }
    fVar3 = local_10;
    if (*pfVar12 < local_c) {
      local_c = *pfVar12;
    }
    if (local_34[4] < pfVar12[-2]) {
      local_34[4] = pfVar12[-2];
    }
    if (local_34[5] < pfVar12[-1]) {
      local_34[5] = pfVar12[-1];
    }
    if (local_1c < *pfVar12) {
      local_1c = *pfVar12;
    }
    fVar9 = local_1c;
    pfVar12 = pfVar12 + 4;
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  fVar6 = local_34[4] - local_14;
  fVar5 = local_34[5] - local_10;
  fVar4 = local_1c - local_c;
  local_58 = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4;
  if (1.1754944e-38 <= local_58) {
    fVar7 = 1.0 / local_58;
    local_78 = fVar6 * fVar7;
    local_74 = fVar5 * fVar7;
    local_70 = fVar7 * fVar4;
    local_54 = (local_34[4] + local_14) * 0.5;
    local_50 = (local_34[5] + local_10) * 0.5;
    local_4c = (local_1c + local_c) * 0.5;
    local_34[3] = 0.0;
    local_34[2] = 0.0;
    local_34[1] = 0.0;
    local_34[0] = 0.0;
    do {
      local_44 = (pfVar17[-2] - local_54) * fVar6 * fVar7;
      local_40 = (pfVar17[-1] - local_50) * fVar5 * fVar7;
      fVar2 = *pfVar17;
      pfVar17 = pfVar17 + 4;
      iVar11 = iVar11 + -1;
      fVar2 = (fVar2 - local_4c) * fVar7 * fVar4;
      fVar8 = local_40 + fVar2 + local_44;
      local_34[0] = fVar8 * fVar8 + local_34[0];
      fVar8 = (local_40 + local_44) - fVar2;
      local_34[1] = fVar8 * fVar8 + local_34[1];
      fVar8 = (local_44 - local_40) + fVar2;
      local_34[2] = fVar8 * fVar8 + local_34[2];
      fVar2 = (local_44 - local_40) - fVar2;
      local_34[3] = fVar2 * fVar2 + local_34[3];
    } while (iVar11 != 0);
    uVar16 = 0;
    uVar14 = 1;
    do {
      if (local_34[0] < local_34[uVar14]) {
        local_34[0] = local_34[uVar14];
        uVar16 = uVar14;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < 4);
    if ((uVar16 & 2) != 0) {
      local_10 = local_34[5];
      local_34[5] = fVar3;
    }
    if ((uVar16 & 1) != 0) {
      local_1c = local_c;
      local_c = fVar9;
    }
    if (0.00024414063 <= local_58) {
      iVar11 = (int)param_4 + -1;
      local_58 = (float)iVar11;
      if (iVar11 < 0) {
        local_58 = local_58 + 4.2949673e+09;
      }
      param_4 = (float)CONCAT22((short)((uint)iVar11 >> 0x10),in_FPUControlWord);
      local_64 = 0;
      local_7c = param_4;
      while( true ) {
        iVar11 = 0x10;
        if (iVar10 != 0) {
          pfVar12 = local_c4 + 1;
          iVar15 = (int)local_68 - (int)local_5c;
          pfVar17 = local_5c;
          iVar13 = iVar10;
          do {
            pfVar12[-1] = local_34[4] * *(float *)(iVar15 + (int)pfVar17) + local_14 * *pfVar17;
            *pfVar12 = local_34[5] * *(float *)(iVar15 + (int)pfVar17) + local_10 * *pfVar17;
            fVar3 = *pfVar17;
            pfVar1 = (float *)(iVar15 + (int)pfVar17);
            pfVar17 = pfVar17 + 1;
            pfVar12[1] = local_1c * *pfVar1 + local_c * fVar3;
            pfVar12 = pfVar12 + 4;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
        fVar3 = local_34[4] - local_14;
        fVar6 = local_34[5] - local_10;
        fVar5 = local_1c - local_c;
        fVar9 = fVar3 * fVar3 + fVar6 * fVar6 + fVar5 * fVar5;
        if (fVar9 < 0.00024414063) break;
        fVar9 = local_58 / fVar9;
        local_44 = fVar9 * fVar3;
        local_40 = fVar6 * fVar9;
        local_3c = fVar9 * fVar5;
        local_34[2] = 0.0;
        local_34[1] = 0.0;
        local_34[0] = 0.0;
        local_4c = 0.0;
        local_50 = 0.0;
        local_54 = 0.0;
        param_3 = 0.0;
        param_4 = 0.0;
        pfVar12 = local_80;
        do {
          fVar4 = (*pfVar12 - local_c) * fVar9 * fVar5 +
                  (pfVar12[-2] - local_14) * fVar9 * fVar3 +
                  (pfVar12[-1] - local_10) * fVar6 * fVar9;
          local_60 = fVar4;
          if (fVar4 < local_58) {
            local_60 = fVar4 + 0.5;
            local_84 = (int)ROUND(fVar4 + 0.5);
          }
          else {
            local_84 = iVar10 + -1;
          }
          pfVar17 = pfVar12 + -2;
          local_74 = local_c4[local_84 * 4 + 1] - pfVar12[-1];
          fVar4 = *pfVar12;
          fVar7 = local_5c[local_84] * 0.125;
          pfVar12 = pfVar12 + 4;
          iVar11 = iVar11 + -1;
          fVar2 = (float)local_68[local_84] * 0.125;
          param_4 = fVar7 * local_5c[local_84] + param_4;
          local_54 = fVar7 * (local_c4[local_84 * 4] - *pfVar17) + local_54;
          local_50 = fVar7 * local_74 + local_50;
          local_4c = fVar7 * (local_c4[local_84 * 4 + 2] - fVar4) + local_4c;
          param_3 = fVar2 * (float)local_68[local_84] + param_3;
          local_34[0] = fVar2 * (local_c4[local_84 * 4] - *pfVar17) + local_34[0];
          local_34[1] = local_74 * fVar2 + local_34[1];
          local_34[2] = fVar2 * (local_c4[local_84 * 4 + 2] - fVar4) + local_34[2];
        } while (iVar11 != 0);
        if (0.0 < param_4) {
          param_4 = -1.0 / param_4;
          local_14 = local_54 * param_4 + local_14;
          local_10 = local_50 * param_4 + local_10;
          local_c = param_4 * local_4c + local_c;
        }
        if (0.0 < param_3) {
          param_3 = -1.0 / param_3;
          local_34[4] = local_34[0] * param_3 + local_34[4];
          local_34[5] = local_34[1] * param_3 + local_34[5];
          local_1c = param_3 * local_34[2] + local_1c;
        }
        if (((((local_54 * local_54 < 1.5258789e-05) && (local_50 * local_50 < 1.5258789e-05)) &&
             (local_4c * local_4c < 1.5258789e-05)) &&
            (((local_34[0] * local_34[0] < 1.5258789e-05 &&
              (local_34[1] * local_34[1] < 1.5258789e-05)) &&
             (local_34[2] * local_34[2] < 1.5258789e-05)))) ||
           (local_64 = local_64 + 1, 7 < local_64)) break;
      }
      *param_1 = local_14;
      param_1[1] = local_10;
      param_1[2] = local_c;
      *param_2 = local_34[4];
      param_2[1] = local_34[5];
    }
    else {
      *param_1 = local_14;
      param_1[1] = local_10;
      param_1[2] = local_c;
      param_2[1] = local_34[5];
      *param_2 = local_34[4];
    }
  }
  else {
    *param_1 = local_14;
    param_1[1] = local_10;
    param_1[2] = local_c;
    param_2[1] = local_34[5];
    *param_2 = local_34[4];
  }
  param_2[2] = local_1c;
  return;
}

