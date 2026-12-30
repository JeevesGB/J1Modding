// FUN_005ceb5d at 005ceb5d

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x005cf89b) */

int FUN_005ceb5d(FILE *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  wchar_t *pwVar9;
  byte *pbVar10;
  byte *pbVar11;
  char *pcVar12;
  char *pcVar13;
  wchar_t *pwVar14;
  bool bVar15;
  longlong lVar16;
  uint local_1d8;
  wchar_t local_1d0 [2];
  int local_1cc;
  byte local_1c8;
  undefined1 local_1c7;
  uint local_1c4;
  undefined1 *local_1c0;
  int local_1bc;
  int local_1b8;
  wchar_t *local_1b4;
  undefined8 local_1b0;
  byte local_1a5;
  int local_1a4;
  int local_1a0;
  byte local_19c;
  char local_19b;
  char local_19a;
  char local_199;
  uint local_198;
  char local_192;
  char local_191;
  int local_190;
  char local_189;
  int local_188;
  char local_181;
  char local_180;
  char local_17f [351];
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_006c9cf8;
  uStack_c = 0x5ceb6c;
  local_20 = DAT_0070374c;
  local_1c0 = (undefined1 *)0x0;
  local_1b4 = (wchar_t *)0x0;
  local_198 = 0;
  local_199 = '\0';
  local_188 = 0;
  local_1bc = 0;
  while (*param_2 != 0) {
    iVar3 = _isspace((uint)*param_2);
    if (iVar3 == 0) {
      if (*param_2 == 0x25) {
        iVar3 = 0;
        local_1a4 = 0;
        local_19c = 0;
        local_1a0 = 0;
        local_1b8 = 0;
        local_190 = 0;
        local_1a5 = 0;
        local_19b = '\0';
        local_192 = '\0';
        local_181 = '\0';
        local_19a = '\0';
        local_189 = '\0';
        local_191 = '\x01';
        local_1cc = 0;
        goto LAB_005cec66;
      }
      local_188 = local_188 + 1;
      uVar5 = __inc();
      local_198 = uVar5;
      if (*param_2 != uVar5) goto LAB_005cf859;
      pbVar11 = param_2 + 1;
      if ((PTR_DAT_007038c0[(uVar5 & 0xff) * 2 + 1] & 0x80) != 0) {
        local_188 = local_188 + 1;
        uVar8 = __inc();
        if (param_2[1] != uVar8) {
          if (uVar8 != 0xffffffff) {
            FID_conflict__ungetc(uVar8,param_1);
          }
          goto LAB_005cf859;
        }
        local_188 = local_188 + -1;
        pbVar11 = param_2 + 2;
      }
      param_2 = pbVar11;
      if ((local_198 == 0xffffffff) && ((*param_2 != 0x25 || (param_2[1] != 0x6e)))) break;
    }
    else {
      local_188 = local_188 + -1;
      do {
        local_188 = local_188 + 1;
        iVar3 = __inc();
        iVar4 = _isspace(iVar3);
      } while (iVar4 != 0);
      if (iVar3 != -1) {
        FID_conflict__ungetc(iVar3,param_1);
      }
      do {
        param_2 = param_2 + 1;
        iVar3 = _isspace((uint)*param_2);
      } while (iVar3 != 0);
    }
  }
  goto LAB_005cf892;
LAB_005cec66:
  do {
    pbVar10 = param_2 + 1;
    uVar8 = (uint)*pbVar10;
    iVar4 = _isdigit(uVar8);
    pbVar11 = pbVar10;
    if (iVar4 == 0) {
      if (uVar8 < 0x4f) {
        if (uVar8 != 0x4e) {
          if (uVar8 == 0x2a) {
            local_192 = local_192 + '\x01';
          }
          else if (uVar8 != 0x46) {
            if (uVar8 == 0x49) {
              bVar7 = param_2[2];
              if ((bVar7 == 0x36) && (param_2[3] == 0x34)) {
                local_1cc = local_1cc + 1;
                local_1b0._0_4_ = 0;
                local_1b0._4_4_ = 0;
                pbVar11 = param_2 + 3;
              }
              else if (((bVar7 != 0x33) || (pbVar11 = param_2 + 3, *pbVar11 != 0x32)) &&
                      ((((pbVar11 = pbVar10, bVar7 != 100 && (bVar7 != 0x69)) && (bVar7 != 0x6f)) &&
                       ((bVar7 != 0x78 && (bVar7 != 0x58)))))) goto LAB_005ced27;
            }
            else if (uVar8 == 0x4c) {
              local_191 = local_191 + '\x01';
            }
            else {
LAB_005ced27:
              local_181 = local_181 + '\x01';
              pbVar11 = pbVar10;
            }
          }
        }
      }
      else if (uVar8 == 0x68) {
        local_191 = local_191 + -1;
        local_189 = local_189 + -1;
      }
      else {
        if (uVar8 == 0x6c) {
          local_191 = local_191 + '\x01';
        }
        else if (uVar8 != 0x77) goto LAB_005ced27;
        local_189 = local_189 + '\x01';
      }
    }
    else {
      local_1b8 = local_1b8 + 1;
      iVar3 = (uVar8 - 0x30) + iVar3 * 10;
    }
    param_2 = pbVar11;
  } while (local_181 == '\0');
  if (local_192 == '\0') {
    local_1b4 = (wchar_t *)*param_3;
  }
  pwVar9 = local_1b4;
  local_181 = '\0';
  if ((local_189 == '\0') && ((*pbVar11 == 0x53 || (local_189 = -1, *pbVar11 == 0x43)))) {
    local_189 = '\x01';
  }
  uVar8 = *pbVar11 | 0x20;
  local_1c4 = uVar8;
  uVar5 = local_198;
  local_190 = iVar3;
  if (uVar8 != 0x6e) {
    if ((uVar8 == 99) || (uVar8 == 0x7b)) {
      local_188 = local_188 + 1;
      uVar5 = __inc();
    }
    else {
      do {
        local_188 = local_188 + 1;
        uVar5 = __inc();
        iVar3 = _isspace(uVar5);
      } while (iVar3 != 0);
    }
  }
  local_198 = uVar5;
  uVar5 = local_198;
  if ((local_1b8 != 0) && (local_190 == 0)) {
LAB_005cf859:
    if (uVar5 != 0xffffffff) {
      FID_conflict__ungetc(local_198,param_1);
    }
    goto LAB_005cf892;
  }
  if (uVar8 < 0x70) {
    if (uVar8 == 0x6f) {
LAB_005cf4f1:
      if (local_198 == 0x2d) {
        local_19b = '\x01';
      }
      else if (local_198 != 0x2b) goto LAB_005cf534;
      local_190 = local_190 + -1;
      if ((local_190 == 0) && (local_1b8 != 0)) {
        local_181 = '\x01';
      }
      else {
        local_188 = local_188 + 1;
        local_198 = __inc();
      }
      goto LAB_005cf534;
    }
    if (uVar8 == 99) {
      if (local_1b8 == 0) {
        local_1b8 = 1;
        local_190 = local_190 + 1;
      }
LAB_005cf0b7:
      if ('\0' < local_189) {
        local_19a = '\x01';
      }
LAB_005cf281:
      local_188 = local_188 + -1;
      pwVar14 = pwVar9;
      if (local_198 != 0xffffffff) {
        FID_conflict__ungetc(local_198,param_1);
      }
      while( true ) {
        if ((local_1b8 != 0) &&
           (iVar3 = local_190 + -1, bVar15 = local_190 == 0, local_190 = iVar3, bVar15))
        goto LAB_005cf4a2;
        local_188 = local_188 + 1;
        local_198 = __inc();
        if ((local_198 == 0xffffffff) ||
           ((bVar7 = (byte)local_198, uVar8 != 99 &&
            ((((uVar8 != 0x73 || ((8 < (int)local_198 && ((int)local_198 < 0xe)))) ||
              (local_198 == 0x20)) &&
             ((uVar8 != 0x7b ||
              (uVar8 = local_1c4,
              ((int)(char)(local_1c0[(int)local_198 >> 3] ^ local_1a5) & 1 << (bVar7 & 7)) == 0)))))
            ))) break;
        if (local_192 == '\0') {
          if (local_19a == '\0') {
            *(byte *)pwVar9 = bVar7;
            pwVar9 = (wchar_t *)((int)pwVar9 + 1);
            local_1b4 = pwVar9;
          }
          else {
            local_1c8 = bVar7;
            if ((PTR_DAT_007038c0[(local_198 & 0xff) * 2 + 1] & 0x80) != 0) {
              local_188 = local_188 + 1;
              local_1c7 = __inc();
            }
            _mbtowc(local_1d0,(char *)&local_1c8,DAT_00703b90);
            *pwVar9 = local_1d0[0];
            pwVar9 = pwVar9 + 1;
            local_1b4 = pwVar9;
          }
        }
        else {
          pwVar14 = (wchar_t *)((int)pwVar14 + 1);
        }
      }
      local_188 = local_188 + -1;
      if (local_198 != 0xffffffff) {
        FID_conflict__ungetc(local_198,param_1);
      }
LAB_005cf4a2:
      if (pwVar14 != pwVar9) {
        local_1b0 = CONCAT44(local_1b0._4_4_,(int)local_1b0);
        if ((local_192 == '\0') &&
           (local_1bc = local_1bc + 1, local_1b0 = CONCAT44(local_1b0._4_4_,(int)local_1b0),
           local_1c4 != 99)) {
          if (local_19a == '\0') {
            *(byte *)local_1b4 = 0;
            local_1b0 = CONCAT44(local_1b0._4_4_,(int)local_1b0);
          }
          else {
            *local_1b4 = L'\0';
            local_1b0 = CONCAT44(local_1b0._4_4_,(int)local_1b0);
          }
        }
        goto code_r0x005cf7f2;
      }
      goto LAB_005cf892;
    }
    if (uVar8 == 100) goto LAB_005cf4f1;
    if (uVar8 < 0x65) {
LAB_005cf0f6:
      if (*pbVar11 == local_198) {
        local_199 = local_199 + -1;
        local_1b0 = CONCAT44(local_1b0._4_4_,(int)local_1b0);
        goto code_r0x005cf7f2;
      }
      goto LAB_005cf859;
    }
    if (uVar8 < 0x68) {
      pcVar12 = &local_180;
      if (local_198 == 0x2d) {
        local_180 = '-';
        pcVar12 = local_17f;
LAB_005ceebd:
        local_190 = local_190 + -1;
        local_188 = local_188 + 1;
        local_198 = __inc();
      }
      else if (local_198 == 0x2b) goto LAB_005ceebd;
      if ((local_1b8 == 0) || (0x15d < local_190)) {
        local_190 = 0x15d;
      }
      while( true ) {
        uVar8 = local_198;
        iVar3 = _isdigit(local_198);
        if ((iVar3 == 0) ||
           (iVar3 = local_190 + -1, bVar15 = local_190 == 0, local_190 = iVar3, bVar15)) break;
        local_1a0 = local_1a0 + 1;
        *pcVar12 = (char)uVar8;
        pcVar12 = pcVar12 + 1;
        local_188 = local_188 + 1;
        local_198 = __inc();
      }
      if ((DAT_00703b94 == (char)uVar8) &&
         (iVar3 = local_190 + -1, bVar15 = local_190 != 0, local_190 = iVar3, bVar15)) {
        local_188 = local_188 + 1;
        uVar8 = __inc();
        *pcVar12 = DAT_00703b94;
        while( true ) {
          pcVar12 = pcVar12 + 1;
          local_198 = uVar8;
          iVar3 = _isdigit(uVar8);
          if ((iVar3 == 0) ||
             (iVar3 = local_190 + -1, bVar15 = local_190 == 0, local_190 = iVar3, bVar15)) break;
          local_1a0 = local_1a0 + 1;
          *pcVar12 = (char)uVar8;
          local_188 = local_188 + 1;
          uVar8 = __inc();
        }
      }
      pcVar13 = pcVar12;
      if ((local_1a0 != 0) &&
         (((uVar8 == 0x65 || (uVar8 == 0x45)) &&
          (iVar3 = local_190 + -1, bVar15 = local_190 != 0, local_190 = iVar3, bVar15)))) {
        *pcVar12 = 'e';
        pcVar13 = pcVar12 + 1;
        local_188 = local_188 + 1;
        local_198 = __inc();
        if (local_198 == 0x2d) {
          *pcVar13 = '-';
          pcVar13 = pcVar12 + 2;
LAB_005ceff7:
          bVar15 = local_190 != 0;
          local_190 = local_190 + -1;
          if (bVar15) goto LAB_005cf028;
          local_190 = 0;
        }
        else if (local_198 == 0x2b) goto LAB_005ceff7;
        while ((uVar8 = local_198, iVar3 = _isdigit(local_198), iVar3 != 0 &&
               (iVar3 = local_190 + -1, bVar15 = local_190 != 0, local_190 = iVar3, bVar15))) {
          local_1a0 = local_1a0 + 1;
          *pcVar13 = (char)uVar8;
          pcVar13 = pcVar13 + 1;
LAB_005cf028:
          local_188 = local_188 + 1;
          local_198 = __inc();
        }
      }
      local_188 = local_188 + -1;
      if (uVar8 != 0xffffffff) {
        FID_conflict__ungetc(uVar8,param_1);
      }
      if (local_1a0 != 0) {
        local_1b0 = CONCAT44(local_1b0._4_4_,(int)local_1b0);
        if (local_192 == '\0') {
          local_1bc = local_1bc + 1;
          *pcVar13 = '\0';
          (*(code *)PTR_FUN_00703d00)(local_191 + -1,local_1b4,&local_180);
          local_1b0 = CONCAT44(local_1b0._4_4_,(int)local_1b0);
        }
        goto code_r0x005cf7f2;
      }
      goto LAB_005cf892;
    }
    if (uVar8 == 0x69) {
      uVar8 = 100;
      goto LAB_005cee7e;
    }
    if (uVar8 != 0x6e) goto LAB_005cf0f6;
    iVar3 = local_188;
    lVar16 = local_1b0;
    if (local_192 != '\0') goto code_r0x005cf7f2;
  }
  else {
    if (uVar8 == 0x70) {
      local_191 = '\x01';
      goto LAB_005cf4f1;
    }
    if (uVar8 == 0x73) goto LAB_005cf0b7;
    if (uVar8 == 0x75) goto LAB_005cf4f1;
    if (uVar8 != 0x78) {
      if (uVar8 != 0x7b) goto LAB_005cf0f6;
      if ('\0' < local_189) {
        local_19a = '\x01';
      }
      pbVar10 = pbVar11 + 1;
      if (*pbVar10 == 0x5e) {
        pbVar10 = pbVar11 + 2;
        local_1a5 = 0xff;
      }
      if (local_1c0 == (undefined1 *)0x0) {
        local_8 = (undefined *)0x0;
        thunk_FUN_0041c387();
        local_8 = (undefined *)0xffffffff;
        local_1c0 = &stack0xfffffe14;
        local_1c = &stack0xfffffe14;
      }
      puVar2 = local_1c0;
      _memset(local_1c0,0,0x20);
      bVar7 = local_19c;
      if ((local_1c4 == 0x7b) && (*pbVar10 == 0x5d)) {
        puVar2[0xb] = 0x20;
        pbVar10 = pbVar10 + 1;
        bVar7 = 0x5d;
      }
      while (bVar6 = *pbVar10, pwVar9 = local_1b4, uVar8 = local_1c4, bVar6 != 0x5d) {
        if (((bVar6 == 0x2d) && (bVar7 != 0)) && (bVar1 = pbVar10[1], bVar1 != 0x5d)) {
          bVar6 = bVar1;
          if (bVar7 < bVar1) {
            bVar6 = bVar7;
            bVar7 = bVar1;
          }
          if (bVar6 <= bVar7) {
            uVar8 = (uint)bVar6;
            local_1d8 = (uint)(byte)((bVar7 - bVar6) + 1);
            do {
              puVar2[uVar8 >> 3] = puVar2[uVar8 >> 3] | '\x01' << ((byte)uVar8 & 7);
              uVar8 = uVar8 + 1;
              local_1d8 = local_1d8 - 1;
            } while (local_1d8 != 0);
          }
          pbVar10 = pbVar10 + 2;
          bVar7 = 0;
        }
        else {
          local_19c = bVar6;
          puVar2[bVar6 >> 3] = puVar2[bVar6 >> 3] | '\x01' << (bVar6 & 7);
          pbVar10 = pbVar10 + 1;
          bVar7 = local_19c;
        }
      }
      goto LAB_005cf281;
    }
LAB_005cee7e:
    if (local_198 == 0x2d) {
      local_19b = '\x01';
LAB_005cf3a4:
      local_190 = local_190 + -1;
      if ((local_190 == 0) && (local_1b8 != 0)) {
        local_181 = '\x01';
      }
      else {
        local_188 = local_188 + 1;
        local_198 = __inc();
      }
    }
    else if (local_198 == 0x2b) goto LAB_005cf3a4;
    if (local_198 == 0x30) {
      local_188 = local_188 + 1;
      local_198 = __inc();
      if (((char)local_198 == 'x') || ((char)local_198 == 'X')) {
        local_188 = local_188 + 1;
        local_198 = __inc();
        if ((local_1b8 != 0) && (local_190 = local_190 + -2, local_190 < 1)) {
          local_181 = local_181 + '\x01';
        }
        uVar8 = 0x78;
      }
      else {
        local_1a0 = 1;
        if (uVar8 == 0x78) {
          local_188 = local_188 + -1;
          if (local_198 != 0xffffffff) {
            FID_conflict__ungetc(local_198,param_1);
          }
          local_198 = 0x30;
        }
        else {
          if ((local_1b8 != 0) && (local_190 = local_190 + -1, local_190 == 0)) {
            local_181 = local_181 + '\x01';
          }
          uVar8 = 0x6f;
        }
      }
    }
LAB_005cf534:
    uVar5 = local_198;
    lVar16 = CONCAT44(local_1b0._4_4_,(int)local_1b0);
    if (local_1cc == 0) {
      while (local_181 == '\0') {
        if ((uVar8 == 0x78) || (uVar8 == 0x70)) {
          iVar3 = _isxdigit(uVar5);
          if (iVar3 != 0) {
            local_1a4 = local_1a4 << 4;
            iVar3 = _isdigit(uVar5);
            if (iVar3 == 0) {
              uVar5 = (uVar5 & 0xffffffdf) - 7;
            }
            goto LAB_005cf711;
          }
LAB_005cf70b:
          local_181 = local_181 + '\x01';
        }
        else {
          iVar3 = _isdigit(uVar5);
          if (iVar3 == 0) goto LAB_005cf70b;
          if (uVar8 == 0x6f) {
            if (0x37 < (int)uVar5) goto LAB_005cf70b;
            local_1a4 = local_1a4 << 3;
          }
          else {
            local_1a4 = local_1a4 * 10;
          }
        }
LAB_005cf711:
        if (local_181 == '\0') {
          local_1a0 = local_1a0 + 1;
          local_1a4 = local_1a4 + -0x30 + uVar5;
          if ((local_1b8 == 0) || (local_190 = local_190 + -1, local_190 != 0)) {
            local_188 = local_188 + 1;
            uVar5 = __inc();
          }
          else {
            local_181 = '\x01';
          }
        }
        else {
          local_188 = local_188 + -1;
          if (uVar5 != 0xffffffff) {
            FID_conflict__ungetc(uVar5,param_1);
          }
        }
      }
      local_198 = uVar5;
      lVar16 = CONCAT44(local_1b0._4_4_,(int)local_1b0);
      if (local_19b != '\0') {
        local_1a4 = -local_1a4;
        lVar16 = CONCAT44(local_1b0._4_4_,(int)local_1b0);
      }
    }
    else {
      while (local_181 == '\0') {
        local_1b0 = lVar16;
        if ((uVar8 == 0x78) || (uVar8 == 0x70)) {
          iVar3 = _isxdigit(uVar5);
          if (iVar3 != 0) {
            local_1b0 = local_1b0 << 4;
            iVar3 = _isdigit(uVar5);
            if (iVar3 == 0) {
              uVar5 = (uVar5 & 0xffffffdf) - 7;
            }
            goto LAB_005cf5fc;
          }
LAB_005cf5f6:
          local_181 = local_181 + '\x01';
        }
        else {
          iVar3 = _isdigit(uVar5);
          if (iVar3 == 0) goto LAB_005cf5f6;
          if (uVar8 == 0x6f) {
            if (0x37 < (int)uVar5) goto LAB_005cf5f6;
            local_1b0 = local_1b0 << 3;
          }
          else {
            lVar16 = __allmul(local_1b0,10,0);
            local_1b0 = lVar16;
          }
        }
LAB_005cf5fc:
        if (local_181 == '\0') {
          local_1a0 = local_1a0 + 1;
          if ((local_1b8 == 0) || (local_190 = local_190 + -1, local_190 != 0)) {
            local_188 = local_188 + 1;
            local_1b0 = local_1b0 + (int)(uVar5 - 0x30);
            uVar5 = __inc();
            lVar16 = local_1b0;
          }
          else {
            local_181 = '\x01';
            lVar16 = local_1b0 + (int)(uVar5 - 0x30);
          }
        }
        else {
          local_188 = local_188 + -1;
          lVar16 = local_1b0;
          if (uVar5 != 0xffffffff) {
            FID_conflict__ungetc(uVar5,param_1);
            lVar16 = local_1b0;
          }
        }
      }
      local_1b0._4_4_ = (int)((ulonglong)lVar16 >> 0x20);
      local_1b0._0_4_ = (int)lVar16;
      local_198 = uVar5;
      if (local_19b != '\0') {
        lVar16 = CONCAT44(-(local_1b0._4_4_ + (uint)((int)local_1b0 != 0)),-(int)local_1b0);
      }
    }
    if (uVar8 == 0x46) {
      local_1a0 = 0;
    }
    if (local_1a0 == 0) {
LAB_005cf892:
      if (((local_198 == 0xffffffff) && (local_1bc == 0)) && (local_199 == '\0')) {
        local_1bc = -1;
      }
      return local_1bc;
    }
    local_1b0 = lVar16;
    if (local_192 != '\0') goto code_r0x005cf7f2;
    local_1bc = local_1bc + 1;
    iVar3 = local_1a4;
    pwVar9 = local_1b4;
  }
  local_1b0 = lVar16;
  if (local_1cc == 0) {
    if (local_191 == '\0') {
      *pwVar9 = (wchar_t)iVar3;
    }
    else {
      *(int *)pwVar9 = iVar3;
    }
  }
  else {
    *(longlong *)pwVar9 = lVar16;
  }
code_r0x005cf7f2:
  iVar3 = FUN_0041bde0();
  return iVar3;
}

