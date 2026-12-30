// FUN_005e61bf at 005e61bf

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_005e61bf(undefined4 *param_1,short *param_2,uint param_3)

{
  char cVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  uint *puVar12;
  char *pcVar13;
  uint uVar14;
  float *pfVar15;
  uint uVar16;
  byte bVar18;
  int iVar17;
  int iVar19;
  uint *puVar20;
  uint uVar21;
  short *psVar22;
  bool bVar23;
  double dVar24;
  float local_268;
  int local_264;
  int local_260;
  float *local_25c;
  uint local_258;
  uint local_254;
  int local_250;
  float local_24c;
  float *local_248;
  undefined4 local_240;
  char local_239;
  uint local_238;
  char local_232;
  char local_231;
  uint local_230;
  uint *local_22c;
  char local_128;
  char local_127;
  char local_126;
  char local_125 [253];
  char local_28 [32];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  local_230 = param_3;
  local_22c = (uint *)param_2;
  if (param_3 < 0xb) {
    return 0x80004005;
  }
  iVar17 = 5;
  bVar23 = true;
  psVar22 = (short *)"#?RADIANCE";
  do {
    if (iVar17 == 0) break;
    iVar17 = iVar17 + -1;
    bVar23 = *param_2 == *psVar22;
    param_2 = param_2 + 1;
    psVar22 = psVar22 + 1;
  } while (bVar23);
  if (!bVar23) {
    return 0x80004005;
  }
  local_250 = 0;
  local_24c = 1.0;
  if ((int)param_3 < 1) {
    return 0x80004005;
  }
  do {
    puVar12 = local_22c;
    if ((char)*local_22c == '\n') {
      local_22c = (uint *)((int)local_22c + 1);
      local_230 = local_230 - 1;
      break;
    }
    pcVar13 = "FORMAT=";
    do {
      pcVar11 = pcVar13;
      pcVar13 = pcVar11 + 1;
    } while (*pcVar11 != '\0');
    if ((int)(pcVar11 + -0x6ce87c) < (int)local_230) {
      pcVar13 = "FORMAT=";
      do {
        pcVar11 = pcVar13;
        pcVar13 = pcVar11 + 1;
      } while (*pcVar11 != '\0');
      pcVar11 = pcVar11 + -0x6ce87c;
      bVar23 = true;
      puVar20 = local_22c;
      pcVar13 = "FORMAT=";
      do {
        if (pcVar11 == (char *)0x0) break;
        pcVar11 = pcVar11 + -1;
        bVar23 = (char)*(short *)puVar20 == *pcVar13;
        puVar20 = (uint *)((int)puVar20 + 1);
        pcVar13 = pcVar13 + 1;
      } while (bVar23);
      if (!bVar23) goto LAB_005e6327;
      pcVar13 = "FORMAT=";
      do {
        pcVar11 = pcVar13;
        pcVar13 = pcVar11 + 1;
      } while (*pcVar11 != '\0');
      local_22c = (uint *)((int)local_22c + (int)(pcVar11 + -0x6ce87c));
      pcVar13 = "FORMAT=";
      do {
        pcVar11 = pcVar13;
        pcVar13 = pcVar11 + 1;
      } while (*pcVar11 != '\0');
      local_230 = local_230 - (int)(pcVar11 + -0x6ce87c);
      for (; ((char)*local_22c == ' ' || ((char)*local_22c == '\t'));
          local_22c = (uint *)((int)local_22c + 1)) {
        local_230 = local_230 + -1;
        if (local_230 == 0) {
          return 0x80004005;
        }
      }
      builtin_strncpy(local_28 + 0x10,"32-bit_rle_rgbe",0x10);
      builtin_strncpy(local_28,"32-bit_rle_xyze",0x10);
      if ((int)local_230 < 0x10) {
        return 0x80004005;
      }
      iVar17 = 0xf;
      bVar23 = true;
      puVar12 = local_22c;
      pcVar13 = local_28 + 0x10;
      do {
        if (iVar17 == 0) break;
        iVar17 = iVar17 + -1;
        bVar23 = *(char *)puVar12 == *pcVar13;
        puVar12 = (uint *)((int)puVar12 + 1);
        pcVar13 = pcVar13 + 1;
      } while (bVar23);
      if (!bVar23) {
        iVar17 = 0xf;
        bVar23 = true;
        puVar12 = local_22c;
        pcVar13 = local_28;
        do {
          if (iVar17 == 0) break;
          iVar17 = iVar17 + -1;
          bVar23 = *(char *)puVar12 == *pcVar13;
          puVar12 = (uint *)((int)puVar12 + 1);
          pcVar13 = pcVar13 + 1;
        } while (bVar23);
        if (!bVar23) {
          return 0x80004005;
        }
      }
      local_22c = (uint *)((int)local_22c + 0x10);
      local_230 = local_230 - 0x10;
      local_250 = 1;
    }
    else {
LAB_005e6327:
      pcVar13 = "EXPOSURE=";
      do {
        pcVar11 = pcVar13;
        pcVar13 = pcVar11 + 1;
      } while (*pcVar11 != '\0');
      if ((int)(pcVar11 + -0x6ce850) < (int)local_230) {
        pcVar13 = "EXPOSURE=";
        do {
          pcVar11 = pcVar13;
          pcVar13 = pcVar11 + 1;
        } while (*pcVar11 != '\0');
        pcVar11 = pcVar11 + -0x6ce850;
        bVar23 = true;
        puVar20 = local_22c;
        pcVar13 = "EXPOSURE=";
        do {
          if (pcVar11 == (char *)0x0) break;
          pcVar11 = pcVar11 + -1;
          bVar23 = (char)*(short *)puVar20 == *pcVar13;
          puVar20 = (uint *)((int)puVar20 + 1);
          pcVar13 = pcVar13 + 1;
        } while (bVar23);
        if (bVar23) {
          pcVar13 = "EXPOSURE=";
          do {
            pcVar11 = pcVar13;
            pcVar13 = pcVar11 + 1;
          } while (*pcVar11 != '\0');
          local_22c = (uint *)((int)local_22c + (int)(pcVar11 + -0x6ce850));
          pcVar13 = "EXPOSURE=";
          do {
            pcVar11 = pcVar13;
            pcVar13 = pcVar11 + 1;
          } while (*pcVar11 != '\0');
          local_230 = local_230 - (int)(pcVar11 + -0x6ce850);
          for (; (puVar12 = local_22c, (char)*local_22c == ' ' || ((char)*local_22c == '\t'));
              local_22c = (uint *)((int)local_22c + 1)) {
            local_230 = local_230 + -1;
            if (local_230 == 0) {
              return 0x80004005;
            }
          }
          iVar17 = FUN_005e2701();
          if (iVar17 == 0) {
            return 0x80004005;
          }
          FID_conflict__StringCchCopyA_12(&local_128,iVar17 + 1,puVar12);
          iVar19 = _sscanf(&local_128,"%f%s");
          if (iVar19 != 1) {
            return 0x80004005;
          }
          local_22c = (uint *)((int)puVar12 + iVar17 + 1);
          local_24c = local_268 * local_24c;
          local_230 = local_230 + (-1 - iVar17);
          goto LAB_005e646a;
        }
      }
      iVar17 = FUN_005e2701();
      local_22c = (uint *)((int)puVar12 + iVar17 + 1);
      local_230 = local_230 + (-1 - iVar17);
    }
LAB_005e646a:
  } while (0 < (int)local_230);
  if (local_250 == 0) {
    return 0x80004005;
  }
  local_238 = FUN_005e2701();
  if (local_238 < 3) {
    return 0x80004005;
  }
  FID_conflict__StringCchCopyA_12(&local_128,local_238 + 1,local_22c);
  if (local_127 == 'Y') {
    local_232 = '\x01';
    puVar12 = &local_254;
    if (local_128 == '-') {
      local_231 = '\0';
    }
    else {
      if (local_128 != '+') {
        return 0x80004005;
      }
      local_231 = '\x01';
    }
  }
  else {
    if (local_127 != 'X') {
      return 0x80004005;
    }
    local_232 = '\0';
    puVar12 = &local_258;
    if (local_128 == '-') {
      local_239 = '\0';
    }
    else {
      if (local_128 != '+') {
        return 0x80004005;
      }
      local_239 = '\x01';
    }
  }
  iVar17 = _sscanf(&local_126,"%u",puVar12);
  if (iVar17 != 1) {
    return 0x80004005;
  }
  pcVar13 = &local_126;
  if (local_126 == '\0') {
    return 0x80004005;
  }
  do {
    if ((local_126 == '-') || (local_126 == '+')) break;
    pcVar13 = pcVar13 + 1;
    local_126 = *pcVar13;
  } while (local_126 != '\0');
  cVar1 = *pcVar13;
  if (cVar1 == '\0') {
    return 0x80004005;
  }
  if (local_232 == '\0') {
    local_231 = cVar1 == '+';
    puVar12 = &local_254;
  }
  else {
    local_239 = cVar1 == '+';
    puVar12 = &local_258;
  }
  cVar1 = pcVar13[1];
  if (cVar1 == '\0') {
    return 0x80004005;
  }
  if ((cVar1 != 'Y') && (cVar1 != 'X')) {
    return 0x80004005;
  }
  iVar17 = _sscanf(pcVar13 + 2,"%u",puVar12);
  if (iVar17 != 1) {
    return 0x80004005;
  }
  param_1[0xd] = 0;
  local_22c = (uint *)((int)local_22c + local_238 + 1);
  local_230 = local_230 + (-1 - local_238);
  param_1[3] = local_258;
  *param_1 = 0x74;
  param_1[0xc] = local_258 * 0x10;
  param_1[4] = local_254;
  param_1[5] = 1;
  if (local_258 * local_254 == 0) {
    return 0x80004005;
  }
  param_1[0xe] = 1;
  local_25c = (float *)FUN_004eea60(local_258 * 0x10 * local_254);
  param_1[1] = local_25c;
  if (local_25c == (float *)0x0) {
    return 0x8007000e;
  }
  if (local_232 != '\0') {
    uVar14 = param_1[0xc];
    uVar8 = local_254;
    uVar9 = local_258;
    if (local_239 == '\0') {
      uVar21 = 0xfffffffc;
      if (local_231 != '\0') {
        iVar17 = uVar14 * local_254 + -0x10;
        goto LAB_005e66e0;
      }
      iVar17 = uVar14 - 0x10;
    }
    else {
      uVar21 = 4;
      if (local_231 == '\0') {
        uVar14 = uVar14 >> 2;
        goto LAB_005e673b;
      }
      iVar17 = (local_254 - 1) * uVar14;
LAB_005e66e0:
      uVar14 = -uVar14;
    }
    local_25c = (float *)(iVar17 + (int)local_25c);
    uVar14 = uVar14 >> 2;
    goto LAB_005e673b;
  }
  uVar21 = param_1[0xc];
  if (local_239 == '\0') {
    uVar14 = 0xfffffffc;
    if (local_231 != '\0') {
      iVar17 = uVar21 * local_254 + -0x10;
      goto LAB_005e6711;
    }
    iVar17 = uVar21 - 0x10;
  }
  else {
    uVar14 = 4;
    if (local_231 == '\0') {
      uVar21 = uVar21 >> 2;
      uVar8 = local_258;
      uVar9 = local_254;
      goto LAB_005e673b;
    }
    iVar17 = (local_254 - 1) * uVar21;
LAB_005e6711:
    uVar21 = -uVar21;
  }
  local_25c = (float *)(iVar17 + (int)local_25c);
  uVar21 = uVar21 >> 2;
  uVar8 = local_258;
  uVar9 = local_254;
LAB_005e673b:
  local_264 = 0;
  if (0 < (int)uVar8) {
    do {
      if ((int)local_230 < 4) {
LAB_005e6b5c:
        FUN_004eead0(param_1[1]);
        param_1[1] = 0;
        return 0x80004005;
      }
      pfVar15 = (float *)*local_22c;
      local_22c = local_22c + 1;
      local_230 = local_230 + -4;
      local_240._3_1_ = (byte)((uint)pfVar15 >> 0x18);
      local_240._2_1_ = (byte)((uint)pfVar15 >> 0x10);
      local_240 = pfVar15;
      if (((char)pfVar15 == '\x02') ||
         ((bVar18 = (byte)((uint)pfVar15 >> 8), bVar18 == 2 && (local_240._2_1_ < 0x80)))) {
        uVar7 = CONCAT11(local_240._2_1_,local_240._3_1_);
        if (uVar7 != uVar9) goto LAB_005e6b5c;
        local_260 = 0;
        local_248 = local_25c;
        do {
          iVar17 = 0;
          local_240 = local_248;
          if (0 < (int)uVar9) {
            do {
              if ((int)local_230 < 2) goto LAB_005e6b5c;
              bVar18 = (byte)*local_22c;
              if (bVar18 < 0x81) {
                uVar16 = (uint)bVar18;
                if (((int)local_230 < (int)(uVar16 + 1)) ||
                   (iVar17 = iVar17 + uVar16, (int)uVar9 < iVar17)) goto LAB_005e6b5c;
                puVar12 = local_22c;
                uVar10 = uVar16;
                if (bVar18 != 0) {
                  do {
                    local_238 = uVar10;
                    pfVar15 = local_240 + uVar21;
                    *local_240 = (float)*(byte *)((int)puVar12 + 1);
                    puVar12 = (uint *)((int)puVar12 + 1);
                    local_240 = pfVar15;
                    uVar10 = local_238 - 1;
                  } while (local_238 - 1 != 0);
                  local_238 = 0;
                }
                local_230 = local_230 + (-1 - uVar16);
                local_22c = (uint *)((int)local_22c + uVar16 + 1);
              }
              else {
                uVar16 = bVar18 & 0x7f;
                iVar17 = iVar17 + uVar16;
                if ((int)uVar9 < iVar17) goto LAB_005e6b5c;
                local_238 = (uint)*(byte *)((int)local_22c + 1);
                if ((bVar18 & 0x7f) != 0) {
                  do {
                    pfVar15 = local_240 + uVar21;
                    *local_240 = (float)local_238;
                    uVar16 = uVar16 - 1;
                    local_240 = pfVar15;
                  } while (uVar16 != 0);
                }
                local_22c = (uint *)((int)local_22c + 2);
                local_230 = local_230 + -2;
              }
            } while (iVar17 < (int)uVar9);
          }
          local_260 = local_260 + 1;
          local_248 = local_248 + 1;
        } while (local_260 < 4);
      }
      else {
        local_248 = (float *)0x0;
        iVar17 = 1;
        fVar3 = (float)((uint)pfVar15 & 0xff);
        fVar4 = (float)bVar18;
        local_238 = (uint)local_240._3_1_;
        fVar5 = (float)local_240._2_1_;
        fVar6 = (float)local_238;
        pfVar15 = local_25c;
        if (1 < (int)uVar9) {
          do {
            if ((int)local_230 < 4) goto LAB_005e6b5c;
            pfVar2 = (float *)*local_22c;
            local_22c = local_22c + 1;
            local_230 = local_230 + -4;
            bVar18 = (byte)((uint)pfVar2 >> 8);
            local_240._2_1_ = (byte)((uint)pfVar2 >> 0x10);
            local_240._3_1_ = (byte)((uint)pfVar2 >> 0x18);
            local_240 = pfVar2;
            if ((((char)pfVar2 == '\x01') && (bVar18 == 1)) && (local_240._2_1_ == 1)) {
              iVar19 = (uint)local_240._3_1_ << ((byte)local_248 & 0x1f);
              iVar17 = iVar17 + iVar19;
              if ((int)uVar9 < iVar17) goto LAB_005e6b5c;
              if (0 < iVar19) {
                do {
                  *pfVar15 = fVar3;
                  pfVar15[1] = fVar4;
                  pfVar15[2] = fVar5;
                  pfVar15[3] = fVar6;
                  pfVar15 = pfVar15 + uVar21;
                  iVar19 = iVar19 + -1;
                } while (iVar19 != 0);
              }
              local_248 = local_248 + 2;
            }
            else {
              local_248 = (float *)0x0;
              fVar3 = (float)((uint)pfVar2 & 0xff);
              *pfVar15 = fVar3;
              fVar4 = (float)bVar18;
              local_238 = (uint)local_240._3_1_;
              pfVar15[1] = fVar4;
              fVar5 = (float)local_240._2_1_;
              iVar17 = iVar17 + 1;
              pfVar15[2] = fVar5;
              fVar6 = (float)local_238;
              pfVar15[3] = fVar6;
              pfVar15 = pfVar15 + uVar21;
            }
          } while (iVar17 < (int)uVar9);
        }
      }
      local_264 = local_264 + 1;
      local_25c = local_25c + uVar14;
    } while (local_264 < (int)uVar8);
  }
  uVar14 = 0;
  if (local_258 * local_254 != 0) {
    local_24c = 1.0 / local_24c;
    pfVar15 = (float *)(param_1[1] + 8);
    do {
      iVar17 = __ftol();
      iVar17 = iVar17 + -0x88;
      dVar24 = _ldexp((double)(pfVar15[-2] + 0.5),iVar17);
      pfVar15[-2] = (float)dVar24 * local_24c;
      dVar24 = _ldexp((double)(pfVar15[-1] + 0.5),iVar17);
      pfVar15[-1] = (float)dVar24 * local_24c;
      dVar24 = _ldexp((double)(*pfVar15 + 0.5),iVar17);
      uVar14 = uVar14 + 1;
      *pfVar15 = (float)dVar24 * local_24c;
      pfVar15[1] = 1.0;
      pfVar15 = pfVar15 + 4;
    } while (uVar14 < local_258 * local_254);
  }
  return 0;
}

