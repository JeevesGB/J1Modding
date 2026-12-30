// FUN_00647c78 at 00647c78

int FUN_00647c78(char *param_1,float param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char *pcVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  float *pfVar14;
  float *pfVar15;
  undefined2 in_FPUControlWord;
  float local_a4 [32];
  int local_24;
  float local_20;
  float *local_1c;
  uint local_18;
  float *local_14;
  float local_10;
  undefined *local_c;
  undefined4 local_8;
  
  pcVar5 = param_1;
  pfVar15 = (float *)((int)param_2 + 0xc);
  uVar13 = 0;
  local_1c = pfVar15;
  local_14 = (float *)*pfVar15;
  local_8 = (float *)*pfVar15;
  if (param_3 != 0) {
    pfVar14 = local_a4;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar14 = 0.0;
      pfVar14 = pfVar14 + 1;
    }
  }
  param_2 = (float)CONCAT22(param_2._2_2_,in_FPUControlWord);
  local_c = (undefined *)((uint)param_2 | 0xc00);
  local_18 = (uint)param_2;
  do {
    param_2 = *pfVar15;
    if (param_3 != 0) {
      param_2 = param_2 + local_a4[uVar13];
    }
    local_10 = (float)(int)ROUND(param_2 * 255.0 + 0.5);
    local_c = (undefined *)local_10;
    fVar1 = (float)(int)local_10 * 0.003921569;
    local_a4[uVar13 + 0x10] = fVar1;
    if ((float)local_14 <= fVar1) {
      if ((float)local_8 < fVar1) {
        local_8 = (float *)fVar1;
      }
    }
    else {
      local_14 = (float *)fVar1;
    }
    if (param_3 != 0) {
      fVar1 = param_2 - fVar1;
      uVar10 = uVar13 & 3;
      if (uVar10 != 3) {
        local_a4[uVar13 + 1] = fVar1 * 0.4375 + local_a4[uVar13 + 1];
      }
      if (uVar13 < 0xc) {
        if (uVar10 != 0) {
          local_a4[uVar13 + 3] = fVar1 * 0.1875 + local_a4[uVar13 + 3];
        }
        local_a4[uVar13 + 4] = fVar1 * 0.3125 + local_a4[uVar13 + 4];
        if (uVar10 != 3) {
          local_a4[uVar13 + 5] = fVar1 * 0.0625 + local_a4[uVar13 + 5];
        }
      }
    }
    uVar13 = uVar13 + 1;
    pfVar15 = pfVar15 + 4;
  } while (uVar13 < 0x10);
  iVar8 = FUN_00646dcd(param_1 + 8,0,param_3);
  if (iVar8 < 0) {
    return iVar8;
  }
  if ((float)local_14 == 1.0) {
    *param_1 = -1;
    param_1[1] = -1;
LAB_00647eab:
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
  }
  else {
    if (((float)local_14 == 0.0) || ((float)local_8 == 1.0)) {
      param_1 = (char *)0x6;
      iVar8 = 6;
    }
    else {
      iVar8 = 8;
      param_1 = (char *)0x8;
    }
    FUN_00646526(&local_10,&param_2,local_a4 + 0x10,iVar8);
    uVar13 = (uint)ROUND(local_10 * 255.0 + 0.5);
    uVar10 = (uint)ROUND(param_2 * 255.0 + 0.5);
    fVar1 = (float)(uVar13 & 0xff) * 0.003921569;
    fVar2 = (float)(uVar10 & 0xff) * 0.003921569;
    cVar6 = (char)uVar13;
    cVar7 = (char)uVar10;
    if (iVar8 == 8) {
      if (cVar6 == cVar7) {
        *pcVar5 = cVar6;
        pcVar5[1] = cVar7;
        goto LAB_00647eab;
      }
LAB_00647f20:
      pcVar5[1] = cVar6;
      local_a4[0x18] = fVar2;
      local_a4[0x19] = fVar1;
      *pcVar5 = cVar7;
      uVar13 = 1;
      do {
        fVar3 = (float)(int)(7 - uVar13);
        if ((int)(7 - uVar13) < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        fVar4 = (float)(int)uVar13;
        if ((int)uVar13 < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        uVar10 = uVar13 + 1;
        local_a4[uVar13 + 0x19] = (fVar4 * fVar1 + fVar3 * fVar2) * 0.14285715;
        uVar13 = uVar10;
      } while (uVar10 < 7);
      local_c = &DAT_006dff58;
    }
    else {
      if (iVar8 != 6) goto LAB_00647f20;
      *pcVar5 = cVar6;
      local_a4[0x18] = fVar1;
      local_a4[0x19] = fVar2;
      pcVar5[1] = cVar7;
      uVar13 = 1;
      do {
        fVar3 = (float)(int)(5 - uVar13);
        if ((int)(5 - uVar13) < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        fVar4 = (float)(int)uVar13;
        if ((int)uVar13 < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        uVar10 = uVar13 + 1;
        local_a4[uVar13 + 0x19] = (fVar4 * fVar2 + fVar3 * fVar1) * 0.2;
        uVar13 = uVar10;
      } while (uVar10 < 5);
      local_c = &DAT_006dff78;
      local_a4[0x1e] = 0.0;
      local_a4[0x1f] = 1.0;
    }
    iVar8 = iVar8 + -1;
    local_10 = (float)iVar8;
    if (iVar8 < 0) {
      local_10 = local_10 + 4.2949673e+09;
    }
    if (local_a4[0x18] == local_a4[0x19]) {
      local_20 = 0.0;
    }
    else {
      local_20 = local_10 / (local_a4[0x19] - local_a4[0x18]);
    }
    if (param_3 != 0) {
      pfVar15 = local_a4;
      for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
        *pfVar15 = 0.0;
        pfVar15 = pfVar15 + 1;
      }
    }
    param_2._2_2_ = (undefined2)((uint)iVar8 >> 0x10);
    param_2 = (float)CONCAT22(param_2._2_2_,in_FPUControlWord);
    local_18 = (uint)param_2;
    local_14 = local_1c;
    uVar13 = 0;
    do {
      uVar12 = 0;
      uVar10 = uVar13 + 8;
      local_8._2_1_ = '\0';
      if (uVar13 < uVar10) {
        local_8 = local_14;
        do {
          param_2 = *local_8;
          if (param_3 != 0) {
            param_2 = param_2 + local_a4[uVar13];
          }
          fVar1 = (param_2 - local_a4[0x18]) * local_20;
          if (fVar1 < 0.0 == (fVar1 == 0.0)) {
            if (fVar1 < local_10) {
              local_1c = (float *)(fVar1 + 0.5);
              local_24 = (int)ROUND(fVar1 + 0.5);
              iVar8 = *(int *)(local_c + local_24 * 4);
            }
            else if ((param_1 == (char *)0x6) &&
                    (fVar1 = (local_a4[0x19] + 1.0) * 0.5, fVar1 < param_2 != (fVar1 == param_2))) {
              iVar8 = 7;
            }
            else {
              iVar8 = 1;
            }
          }
          else if ((param_1 != (char *)0x6) || (local_a4[0x18] * 0.5 < param_2)) {
            iVar8 = 0;
          }
          else {
            iVar8 = 6;
          }
          uVar12 = uVar12 >> 3 | iVar8 << 0x15;
          if (param_3 != 0) {
            param_2 = param_2 - local_a4[iVar8 + 0x18];
            uVar11 = uVar13 & 3;
            if (uVar11 != 3) {
              local_a4[uVar13 + 1] = param_2 * 0.4375 + local_a4[uVar13 + 1];
            }
            if (uVar13 < 0xc) {
              if (uVar11 != 0) {
                local_a4[uVar13 + 3] = param_2 * 0.1875 + local_a4[uVar13 + 3];
              }
              local_a4[uVar13 + 4] = param_2 * 0.3125 + local_a4[uVar13 + 4];
              if (uVar11 != 3) {
                local_a4[uVar13 + 5] = param_2 * 0.0625 + local_a4[uVar13 + 5];
              }
            }
          }
          local_8 = local_8 + 4;
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar10);
        local_8._2_1_ = (char)(uVar12 >> 0x10);
      }
      local_14 = local_14 + 0x20;
      pcVar5[4] = local_8._2_1_;
      pcVar5[2] = (char)uVar12;
      pcVar5[3] = (char)(uVar12 >> 8);
      uVar13 = uVar10;
      pcVar5 = pcVar5 + 3;
    } while (uVar10 < 0x10);
  }
  return 0;
}

