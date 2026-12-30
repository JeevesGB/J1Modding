// __input at 00da188d

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x00da26b6) */
/* Library Function - Single Match
    __input
   
   Library: Visual Studio 2003 Release */

int __input(FILE *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  wchar_t *pwVar9;
  byte *pbVar10;
  char *pcVar11;
  char *pcVar12;
  wchar_t *pwVar13;
  int iVar14;
  byte *pbVar15;
  bool bVar16;
  longlong lVar17;
  undefined4 *local_1e0;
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
  
  local_8 = &DAT_01045190;
  uStack_c = 0xda189c;
  local_20 = DAT_00fc0fb0;
  local_1c0 = (undefined1 *)0x0;
  local_1b4 = (wchar_t *)0x0;
  local_198 = 0;
  local_199 = '\0';
  local_188 = 0;
  local_1bc = 0;
LAB_00da18d3:
  do {
    bVar8 = *param_2;
    if (bVar8 == 0) {
LAB_00da26ad:
      if ((local_198 == 0xffffffff) && ((local_1bc == 0 && (local_199 == '\0')))) {
        local_1bc = -1;
      }
      return local_1bc;
    }
    if ((int)DAT_00fc0fa4 < 2) {
      uVar3 = (byte)PTR_DAT_00fc10e8[(uint)bVar8 * 2] & 8;
    }
    else {
      uVar3 = __isctype((uint)bVar8,8);
    }
    iVar14 = 0;
    if (uVar3 == 0) {
      if (*param_2 == 0x25) {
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
        pbVar15 = param_2;
        do {
          pbVar10 = pbVar15 + 1;
          uVar3 = (uint)*pbVar10;
          if ((int)DAT_00fc0fa4 < 2) {
            uVar5 = (byte)PTR_DAT_00fc10e8[uVar3 * 2] & 4;
          }
          else {
            uVar5 = __isctype(uVar3,4);
          }
          param_2 = pbVar10;
          if (uVar5 == 0) {
            if (uVar3 < 0x4f) {
              if (uVar3 != 0x4e) {
                if (uVar3 == 0x2a) {
                  local_192 = local_192 + '\x01';
                }
                else if (uVar3 != 0x46) {
                  if (uVar3 == 0x49) {
                    bVar8 = pbVar15[2];
                    if ((bVar8 == 0x36) && (pbVar15[3] == 0x34)) {
                      local_1cc = local_1cc + 1;
                      local_1b0 = 0;
                      param_2 = pbVar15 + 3;
                    }
                    else if (((bVar8 != 0x33) || (param_2 = pbVar15 + 3, *param_2 != 0x32)) &&
                            ((((param_2 = pbVar10, bVar8 != 100 && (bVar8 != 0x69)) &&
                              (bVar8 != 0x6f)) && ((bVar8 != 0x78 && (bVar8 != 0x58))))))
                    goto LAB_00da1a8d;
                  }
                  else if (uVar3 == 0x4c) {
                    local_191 = local_191 + '\x01';
                  }
                  else {
LAB_00da1a8d:
                    local_181 = local_181 + '\x01';
                    param_2 = pbVar10;
                  }
                }
              }
            }
            else if (uVar3 == 0x68) {
              local_191 = local_191 + -1;
              local_189 = local_189 + -1;
            }
            else {
              if (uVar3 == 0x6c) {
                local_191 = local_191 + '\x01';
              }
              else if (uVar3 != 0x77) goto LAB_00da1a8d;
              local_189 = local_189 + '\x01';
            }
          }
          else {
            local_1b8 = local_1b8 + 1;
            iVar14 = (uVar3 - 0x30) + iVar14 * 10;
          }
          pbVar15 = param_2;
        } while (local_181 == '\0');
        if (local_192 == '\0') {
          local_1e0 = param_3;
          local_1b4 = (wchar_t *)*param_3;
          param_3 = param_3 + 1;
        }
        pwVar9 = local_1b4;
        local_181 = '\0';
        if ((local_189 == '\0') && ((*param_2 == 0x53 || (local_189 = -1, *param_2 == 0x43)))) {
          local_189 = '\x01';
        }
        uVar5 = *param_2 | 0x20;
        local_1c4 = uVar5;
        uVar3 = local_198;
        local_190 = iVar14;
        if (uVar5 != 0x6e) {
          if ((uVar5 == 99) || (uVar5 == 0x7b)) {
            local_188 = local_188 + 1;
            uVar3 = __inc();
          }
          else {
            do {
              local_188 = local_188 + 1;
              uVar3 = __inc();
              iVar14 = _isspace(uVar3);
            } while (iVar14 != 0);
          }
        }
        local_198 = uVar3;
        uVar3 = local_198;
        if ((local_1b8 != 0) && (local_190 == 0)) {
LAB_00da2674:
          if (uVar3 != 0xffffffff) {
            _ungetc(local_198,param_1);
          }
          goto LAB_00da26ad;
        }
        if (uVar5 < 0x70) {
          if (uVar5 == 0x6f) {
LAB_00da22a0:
            if (local_198 == 0x2d) {
              local_19b = '\x01';
            }
            else if (local_198 != 0x2b) goto LAB_00da22e4;
            local_190 = local_190 + -1;
            if ((local_190 == 0) && (local_1b8 != 0)) {
              local_181 = '\x01';
            }
            else {
              local_188 = local_188 + 1;
              local_198 = __inc();
            }
            goto LAB_00da22e4;
          }
          if (uVar5 != 99) {
            if (uVar5 == 100) goto LAB_00da22a0;
            if (uVar5 < 0x65) {
LAB_00da1ea3:
              if (*param_2 != local_198) goto LAB_00da2674;
              local_199 = local_199 + -1;
              if (local_192 == '\0') {
                param_3 = local_1e0;
              }
              goto LAB_00da2609;
            }
            if (0x67 < uVar5) {
              if (uVar5 == 0x69) {
                uVar5 = 100;
                goto LAB_00da1bd7;
              }
              if (uVar5 != 0x6e) goto LAB_00da1ea3;
              iVar14 = local_188;
              lVar17 = local_1b0;
              if (local_192 != '\0') goto LAB_00da2609;
              goto LAB_00da25dd;
            }
            pcVar11 = &local_180;
            if (local_198 == 0x2d) {
              local_180 = '-';
              pcVar11 = local_17f;
LAB_00da1c16:
              local_190 = local_190 + -1;
              local_188 = local_188 + 1;
              local_198 = __inc();
            }
            else if (local_198 == 0x2b) goto LAB_00da1c16;
            if ((local_1b8 == 0) || (0x15d < local_190)) {
              local_190 = 0x15d;
            }
            while( true ) {
              uVar3 = local_198;
              if ((int)DAT_00fc0fa4 < 2) {
                uVar5 = (byte)PTR_DAT_00fc10e8[local_198 * 2] & 4;
              }
              else {
                uVar5 = __isctype(local_198,4);
              }
              if ((uVar5 == 0) ||
                 (iVar14 = local_190 + -1, bVar16 = local_190 == 0, local_190 = iVar14, bVar16))
              break;
              local_1a0 = local_1a0 + 1;
              *pcVar11 = (char)uVar3;
              pcVar11 = pcVar11 + 1;
              local_188 = local_188 + 1;
              local_198 = __inc();
            }
            if ((DAT_00fc0fa8 == (char)uVar3) &&
               (iVar14 = local_190 + -1, bVar16 = local_190 != 0, local_190 = iVar14, bVar16)) {
              local_188 = local_188 + 1;
              uVar3 = __inc();
              *pcVar11 = DAT_00fc0fa8;
              while( true ) {
                pcVar11 = pcVar11 + 1;
                local_198 = uVar3;
                if ((int)DAT_00fc0fa4 < 2) {
                  uVar5 = (byte)PTR_DAT_00fc10e8[uVar3 * 2] & 4;
                }
                else {
                  uVar5 = __isctype(uVar3,4);
                }
                if ((uVar5 == 0) ||
                   (iVar14 = local_190 + -1, bVar16 = local_190 == 0, local_190 = iVar14, bVar16))
                break;
                local_1a0 = local_1a0 + 1;
                *pcVar11 = (char)uVar3;
                local_188 = local_188 + 1;
                uVar3 = __inc();
              }
            }
            pcVar12 = pcVar11;
            if ((local_1a0 != 0) &&
               (((uVar3 == 0x65 || (uVar3 == 0x45)) &&
                (iVar14 = local_190 + -1, bVar16 = local_190 != 0, local_190 = iVar14, bVar16)))) {
              *pcVar11 = 'e';
              pcVar12 = pcVar11 + 1;
              local_188 = local_188 + 1;
              local_198 = __inc();
              if (local_198 == 0x2d) {
                *pcVar12 = '-';
                pcVar12 = pcVar11 + 2;
LAB_00da1d88:
                bVar16 = local_190 != 0;
                local_190 = local_190 + -1;
                if (bVar16) goto LAB_00da1da0;
                local_190 = 0;
              }
              else if (local_198 == 0x2b) goto LAB_00da1d88;
              while( true ) {
                uVar3 = local_198;
                if ((int)DAT_00fc0fa4 < 2) {
                  uVar5 = (byte)PTR_DAT_00fc10e8[local_198 * 2] & 4;
                }
                else {
                  uVar5 = __isctype(local_198,4);
                }
                if ((uVar5 == 0) ||
                   (iVar14 = local_190 + -1, bVar16 = local_190 == 0, local_190 = iVar14, bVar16))
                break;
                local_1a0 = local_1a0 + 1;
                *pcVar12 = (char)uVar3;
                pcVar12 = pcVar12 + 1;
LAB_00da1da0:
                local_188 = local_188 + 1;
                local_198 = __inc();
              }
            }
            local_188 = local_188 + -1;
            if (uVar3 != 0xffffffff) {
              _ungetc(uVar3,param_1);
            }
            if (local_1a0 != 0) {
              if (local_192 == '\0') {
                local_1bc = local_1bc + 1;
                *pcVar12 = '\0';
                (*(code *)PTR___fassign_00fc10f8)(local_191 + -1,local_1b4,&local_180);
              }
              goto LAB_00da2609;
            }
            goto LAB_00da26ad;
          }
          if (local_1b8 == 0) {
            local_1b8 = 1;
            local_190 = local_190 + 1;
          }
LAB_00da1e64:
          if ('\0' < local_189) {
            local_19a = '\x01';
          }
LAB_00da202b:
          local_188 = local_188 + -1;
          pwVar13 = pwVar9;
          if (local_198 != 0xffffffff) {
            _ungetc(local_198,param_1);
          }
          while( true ) {
            if ((local_1b8 != 0) &&
               (iVar14 = local_190 + -1, bVar16 = local_190 == 0, local_190 = iVar14, bVar16))
            goto LAB_00da2251;
            local_188 = local_188 + 1;
            local_198 = __inc();
            if ((local_198 == 0xffffffff) ||
               ((bVar8 = (byte)local_198, uVar5 != 99 &&
                (((uVar5 != 0x73 ||
                  (((8 < (int)local_198 && ((int)local_198 < 0xe)) || (local_198 == 0x20)))) &&
                 ((uVar5 != 0x7b ||
                  (uVar5 = local_1c4,
                  ((int)(char)(local_1c0[(int)local_198 >> 3] ^ local_1a5) & 1 << (bVar8 & 7)) == 0)
                  ))))))) break;
            if (local_192 == '\0') {
              if (local_19a == '\0') {
                *(byte *)pwVar9 = bVar8;
                pwVar9 = (wchar_t *)((int)pwVar9 + 1);
                local_1b4 = pwVar9;
              }
              else {
                local_1c8 = bVar8;
                if ((PTR_DAT_00fc10e8[(local_198 & 0xff) * 2 + 1] & 0x80) != 0) {
                  local_188 = local_188 + 1;
                  local_1c7 = __inc();
                }
                _mbtowc(local_1d0,(char *)&local_1c8,DAT_00fc0fa4);
                *pwVar9 = local_1d0[0];
                pwVar9 = pwVar9 + 1;
                local_1b4 = pwVar9;
              }
            }
            else {
              pwVar13 = (wchar_t *)((int)pwVar13 + 1);
            }
          }
          local_188 = local_188 + -1;
          if (local_198 != 0xffffffff) {
            _ungetc(local_198,param_1);
          }
LAB_00da2251:
          if (pwVar13 == pwVar9) goto LAB_00da26ad;
          if ((local_192 == '\0') && (local_1bc = local_1bc + 1, local_1c4 != 99)) {
            if (local_19a == '\0') {
              *(byte *)local_1b4 = 0;
            }
            else {
              *local_1b4 = L'\0';
            }
          }
        }
        else {
          if (uVar5 == 0x70) {
            local_191 = '\x01';
            goto LAB_00da22a0;
          }
          if (uVar5 == 0x73) goto LAB_00da1e64;
          if (uVar5 == 0x75) goto LAB_00da22a0;
          if (uVar5 != 0x78) {
            if (uVar5 != 0x7b) goto LAB_00da1ea3;
            if ('\0' < local_189) {
              local_19a = '\x01';
            }
            pbVar10 = param_2 + 1;
            pbVar15 = pbVar10;
            if (*pbVar10 == 0x5e) {
              pbVar15 = param_2 + 2;
              local_1a5 = 0xff;
            }
            if (local_1c0 == (undefined1 *)0x0) {
              local_1c = &stack0xfffffe14;
              local_1c0 = &stack0xfffffe14;
              local_8 = (undefined *)0xffffffff;
            }
            puVar2 = local_1c0;
            _memset(local_1c0,0,0x20);
            bVar8 = local_19c;
            if ((local_1c4 == 0x7b) && (*pbVar15 == 0x5d)) {
              puVar2[0xb] = 0x20;
              pbVar15 = pbVar15 + 1;
              bVar8 = 0x5d;
            }
            while (bVar7 = *pbVar15, bVar7 != 0x5d) {
              if (((bVar7 == 0x2d) && (bVar8 != 0)) && (bVar1 = pbVar15[1], bVar1 != 0x5d)) {
                bVar7 = bVar1;
                if (bVar8 < bVar1) {
                  bVar7 = bVar8;
                  bVar8 = bVar1;
                }
                if (bVar7 <= bVar8) {
                  uVar3 = (uint)bVar7;
                  local_1d8 = (uint)(byte)((bVar8 - bVar7) + 1);
                  do {
                    puVar2[uVar3 >> 3] = puVar2[uVar3 >> 3] | '\x01' << ((byte)uVar3 & 7);
                    uVar3 = uVar3 + 1;
                    local_1d8 = local_1d8 - 1;
                  } while (local_1d8 != 0);
                }
                pbVar15 = pbVar15 + 2;
                bVar8 = 0;
              }
              else {
                local_19c = bVar7;
                puVar2[bVar7 >> 3] = puVar2[bVar7 >> 3] | '\x01' << (bVar7 & 7);
                pbVar15 = pbVar15 + 1;
                bVar8 = local_19c;
              }
            }
            pwVar9 = local_1b4;
            uVar5 = local_1c4;
            param_2 = pbVar10;
            if (local_1c4 == 0x7b) {
              param_2 = pbVar15;
            }
            goto LAB_00da202b;
          }
LAB_00da1bd7:
          if (local_198 == 0x2d) {
            local_19b = '\x01';
LAB_00da214e:
            local_190 = local_190 + -1;
            if ((local_190 == 0) && (local_1b8 != 0)) {
              local_181 = '\x01';
            }
            else {
              local_188 = local_188 + 1;
              local_198 = __inc();
            }
          }
          else if (local_198 == 0x2b) goto LAB_00da214e;
          if (local_198 == 0x30) {
            local_188 = local_188 + 1;
            local_198 = __inc();
            if (((char)local_198 == 'x') || ((char)local_198 == 'X')) {
              local_188 = local_188 + 1;
              local_198 = __inc();
              if ((local_1b8 != 0) && (local_190 = local_190 + -2, local_190 < 1)) {
                local_181 = local_181 + '\x01';
              }
              uVar5 = 0x78;
            }
            else {
              local_1a0 = 1;
              if (uVar5 == 0x78) {
                local_188 = local_188 + -1;
                if (local_198 != 0xffffffff) {
                  _ungetc(local_198,param_1);
                }
                local_198 = 0x30;
              }
              else {
                if ((local_1b8 != 0) && (local_190 = local_190 + -1, local_190 == 0)) {
                  local_181 = local_181 + '\x01';
                }
                uVar5 = 0x6f;
              }
            }
          }
LAB_00da22e4:
          uVar3 = local_198;
          lVar17 = local_1b0;
          if (local_1cc == 0) {
            while (local_181 == '\0') {
              local_1b0 = lVar17;
              if ((uVar5 == 0x78) || (uVar5 == 0x70)) {
                if ((int)DAT_00fc0fa4 < 2) {
                  uVar6 = (byte)PTR_DAT_00fc10e8[uVar3 * 2] & 0x80;
                }
                else {
                  uVar6 = __isctype(uVar3,0x80);
                  lVar17 = local_1b0;
                }
                if (uVar6 != 0) {
                  local_1a4 = local_1a4 << 4;
                  local_1b0 = lVar17;
                  uVar3 = __hextodec();
                  goto LAB_00da2526;
                }
LAB_00da2520:
                local_181 = local_181 + '\x01';
                local_1b0 = lVar17;
              }
              else {
                if ((int)DAT_00fc0fa4 < 2) {
                  uVar6 = (byte)PTR_DAT_00fc10e8[uVar3 * 2] & 4;
                }
                else {
                  uVar6 = __isctype(uVar3,4);
                  lVar17 = local_1b0;
                }
                if (uVar6 == 0) goto LAB_00da2520;
                local_1b0 = lVar17;
                if (uVar5 == 0x6f) {
                  if (0x37 < (int)uVar3) goto LAB_00da2520;
                  local_1a4 = local_1a4 << 3;
                }
                else {
                  local_1a4 = local_1a4 * 10;
                }
              }
LAB_00da2526:
              lVar17 = local_1b0;
              if (local_181 == '\0') {
                local_1a0 = local_1a0 + 1;
                local_1a4 = local_1a4 + -0x30 + uVar3;
                if ((local_1b8 == 0) || (local_190 = local_190 + -1, local_190 != 0)) {
                  local_188 = local_188 + 1;
                  uVar3 = __inc();
                  lVar17 = local_1b0;
                }
                else {
                  local_181 = '\x01';
                }
              }
              else {
                local_188 = local_188 + -1;
                if (uVar3 != 0xffffffff) {
                  _ungetc(uVar3,param_1);
                  lVar17 = local_1b0;
                }
              }
            }
            local_198 = uVar3;
            if (local_19b != '\0') {
              local_1a4 = -local_1a4;
            }
          }
          else {
            while (local_181 == '\0') {
              local_1b0 = lVar17;
              if ((uVar5 == 0x78) || (uVar5 == 0x70)) {
                if ((int)DAT_00fc0fa4 < 2) {
                  uVar6 = (byte)PTR_DAT_00fc10e8[uVar3 * 2] & 0x80;
                }
                else {
                  uVar6 = __isctype(uVar3,0x80);
                  lVar17 = local_1b0;
                }
                if (uVar6 != 0) {
                  local_1b0 = lVar17 << 4;
                  uVar3 = __hextodec();
                  goto LAB_00da23df;
                }
LAB_00da23d9:
                local_181 = local_181 + '\x01';
                local_1b0 = lVar17;
              }
              else {
                if ((int)DAT_00fc0fa4 < 2) {
                  uVar6 = (byte)PTR_DAT_00fc10e8[uVar3 * 2] & 4;
                }
                else {
                  uVar6 = __isctype(uVar3,4);
                  lVar17 = local_1b0;
                }
                if (uVar6 == 0) goto LAB_00da23d9;
                if (uVar5 == 0x6f) {
                  if (0x37 < (int)uVar3) goto LAB_00da23d9;
                  local_1b0 = lVar17 << 3;
                }
                else {
                  local_1b0 = lVar17;
                  lVar17 = __allmul(lVar17,10,0);
                  local_1b0 = lVar17;
                }
              }
LAB_00da23df:
              if (local_181 == '\0') {
                local_1a0 = local_1a0 + 1;
                if ((local_1b8 == 0) || (local_190 = local_190 + -1, local_190 != 0)) {
                  local_188 = local_188 + 1;
                  local_1b0 = local_1b0 + (int)(uVar3 - 0x30);
                  uVar3 = __inc();
                  lVar17 = local_1b0;
                }
                else {
                  local_181 = '\x01';
                  lVar17 = local_1b0 + (int)(uVar3 - 0x30);
                }
              }
              else {
                local_188 = local_188 + -1;
                lVar17 = local_1b0;
                if (uVar3 != 0xffffffff) {
                  _ungetc(uVar3,param_1);
                  lVar17 = local_1b0;
                }
              }
            }
            local_1b0._4_4_ = (int)((ulonglong)lVar17 >> 0x20);
            local_1b0._0_4_ = (int)lVar17;
            local_198 = uVar3;
            if (local_19b != '\0') {
              lVar17 = CONCAT44(-(local_1b0._4_4_ + (uint)((int)local_1b0 != 0)),-(int)local_1b0);
            }
          }
          if (uVar5 == 0x46) {
            local_1a0 = 0;
          }
          if (local_1a0 == 0) goto LAB_00da26ad;
          local_1b0 = lVar17;
          if (local_192 == '\0') {
            local_1bc = local_1bc + 1;
            iVar14 = local_1a4;
            pwVar9 = local_1b4;
LAB_00da25dd:
            local_1b0 = lVar17;
            if (local_1cc == 0) {
              if (local_191 == '\0') {
                *pwVar9 = (wchar_t)iVar14;
              }
              else {
                *(int *)pwVar9 = iVar14;
              }
            }
            else {
              *(longlong *)pwVar9 = lVar17;
            }
          }
        }
LAB_00da2609:
        local_199 = local_199 + '\x01';
        pbVar15 = param_2 + 1;
      }
      else {
        local_188 = local_188 + 1;
        uVar3 = __inc();
        local_198 = uVar3;
        if (*param_2 != uVar3) goto LAB_00da2674;
        pbVar15 = param_2 + 1;
        if ((PTR_DAT_00fc10e8[(uVar3 & 0xff) * 2 + 1] & 0x80) != 0) {
          local_188 = local_188 + 1;
          uVar5 = __inc();
          if (param_2[1] != uVar5) {
            if (uVar5 != 0xffffffff) {
              _ungetc(uVar5,param_1);
            }
            goto LAB_00da2674;
          }
          local_188 = local_188 + -1;
          pbVar15 = param_2 + 2;
        }
      }
      param_2 = pbVar15;
      if ((local_198 == 0xffffffff) && ((*param_2 != 0x25 || (param_2[1] != 0x6e))))
      goto LAB_00da26ad;
      goto LAB_00da18d3;
    }
    local_188 = local_188 + -1;
    do {
      local_188 = local_188 + 1;
      iVar14 = __inc();
      iVar4 = _isspace(iVar14);
    } while (iVar4 != 0);
    if (iVar14 != -1) {
      _ungetc(iVar14,param_1);
    }
    do {
      param_2 = param_2 + 1;
      iVar14 = _isspace((uint)*param_2);
    } while (iVar14 != 0);
  } while( true );
}

