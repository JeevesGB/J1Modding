// FUN_005cf7f7 at 005cf7f7

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */

int FUN_005cf7f7(void)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  byte bVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  byte bVar13;
  uint uVar14;
  undefined1 *_Dst;
  byte *pbVar15;
  int unaff_EBP;
  byte *pbVar16;
  FILE *pFVar17;
  char *pcVar18;
  char *pcVar19;
  byte *pbVar20;
  undefined8 uVar21;
  
  *(int *)(unaff_EBP + 0xc) = *(int *)(unaff_EBP + 0xc) + 1;
  while( true ) {
    do {
      if ((*(int *)(unaff_EBP + -0x194) == -1) &&
         ((**(char **)(unaff_EBP + 0xc) != '%' || ((*(char **)(unaff_EBP + 0xc))[1] != 'n'))))
      goto LAB_005cf892;
      while( true ) {
        if (**(byte **)(unaff_EBP + 0xc) == 0) goto LAB_005cf892;
        iVar11 = _isspace((uint)**(byte **)(unaff_EBP + 0xc));
        if (iVar11 == 0) break;
        *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + -1;
        do {
          *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + 1;
          iVar11 = __inc();
          iVar8 = _isspace(iVar11);
        } while (iVar8 != 0);
        if (iVar11 != -1) {
          FID_conflict__ungetc(iVar11,*(FILE **)(unaff_EBP + 8));
        }
        do {
          *(int *)(unaff_EBP + 0xc) = *(int *)(unaff_EBP + 0xc) + 1;
          iVar11 = _isspace((uint)**(byte **)(unaff_EBP + 0xc));
        } while (iVar11 != 0);
      }
      pbVar15 = *(byte **)(unaff_EBP + 0xc);
      if (*pbVar15 == 0x25) {
        iVar11 = 0;
        *(undefined4 *)(unaff_EBP + -0x1a0) = 0;
        *(undefined1 *)(unaff_EBP + -0x198) = 0;
        *(undefined4 *)(unaff_EBP + -0x19c) = 0;
        *(undefined4 *)(unaff_EBP + -0x1b4) = 0;
        *(undefined4 *)(unaff_EBP + -0x18c) = 0;
        *(undefined1 *)(unaff_EBP + -0x1a1) = 0;
        *(undefined1 *)(unaff_EBP + -0x197) = 0;
        *(undefined1 *)(unaff_EBP + -0x18e) = 0;
        *(undefined1 *)(unaff_EBP + -0x17d) = 0;
        *(undefined1 *)(unaff_EBP + -0x196) = 0;
        *(undefined1 *)(unaff_EBP + -0x185) = 0;
        *(undefined1 *)(unaff_EBP + -0x18d) = 1;
        *(undefined4 *)(unaff_EBP + -0x1c8) = 0;
        goto LAB_005cec66;
      }
      *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + 1;
      uVar14 = __inc();
      *(uint *)(unaff_EBP + -0x194) = uVar14;
      bVar13 = *pbVar15;
      *(byte **)(unaff_EBP + 0xc) = pbVar15 + 1;
      if (bVar13 != uVar14) goto LAB_005cf859;
    } while ((PTR_DAT_007038c0[(uVar14 & 0xff) * 2 + 1] & 0x80) == 0);
    *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + 1;
    uVar10 = __inc();
    bVar13 = pbVar15[1];
    *(byte **)(unaff_EBP + 0xc) = pbVar15 + 2;
    if (bVar13 != uVar10) break;
    *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + -1;
  }
  if (uVar10 != 0xffffffff) {
    FID_conflict__ungetc(uVar10,*(FILE **)(unaff_EBP + 8));
  }
  goto LAB_005cf859;
LAB_005cf48c:
  *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + -1;
  if (uVar10 != 0xffffffff) {
    FID_conflict__ungetc(uVar10,*(FILE **)(unaff_EBP + 8));
  }
LAB_005cf4a2:
  if (pbVar20 != pbVar15) {
    if ((*(char *)(unaff_EBP + -0x18e) == '\0') &&
       (*(int *)(unaff_EBP + -0x1b8) = *(int *)(unaff_EBP + -0x1b8) + 1,
       *(int *)(unaff_EBP + -0x1c0) != 99)) {
      if (*(char *)(unaff_EBP + -0x196) == '\0') {
        *(undefined1 *)*(undefined2 **)(unaff_EBP + -0x1b0) = 0;
      }
      else {
        **(undefined2 **)(unaff_EBP + -0x1b0) = 0;
      }
    }
    goto code_r0x005cf7f2;
  }
  goto LAB_005cf892;
LAB_005cec66:
  do {
    pbVar16 = pbVar15 + 1;
    uVar14 = (uint)*pbVar16;
    iVar8 = _isdigit(uVar14);
    pbVar20 = pbVar16;
    if (iVar8 == 0) {
      if (uVar14 < 0x4f) {
        if (uVar14 != 0x4e) {
          if (uVar14 == 0x2a) {
            *(char *)(unaff_EBP + -0x18e) = *(char *)(unaff_EBP + -0x18e) + '\x01';
          }
          else if (uVar14 != 0x46) {
            if (uVar14 == 0x49) {
              bVar13 = pbVar15[2];
              if ((bVar13 == 0x36) && (pbVar15[3] == 0x34)) {
                *(int *)(unaff_EBP + -0x1c8) = *(int *)(unaff_EBP + -0x1c8) + 1;
                *(undefined4 *)(unaff_EBP + -0x1ac) = 0;
                *(undefined4 *)(unaff_EBP + -0x1a8) = 0;
                pbVar20 = pbVar15 + 3;
              }
              else if (((bVar13 != 0x33) || (pbVar20 = pbVar15 + 3, *pbVar20 != 0x32)) &&
                      ((((pbVar20 = pbVar16, bVar13 != 100 && (bVar13 != 0x69)) && (bVar13 != 0x6f))
                       && ((bVar13 != 0x78 && (bVar13 != 0x58)))))) goto LAB_005ced27;
            }
            else if (uVar14 == 0x4c) {
              *(char *)(unaff_EBP + -0x18d) = *(char *)(unaff_EBP + -0x18d) + '\x01';
            }
            else {
LAB_005ced27:
              *(char *)(unaff_EBP + -0x17d) = *(char *)(unaff_EBP + -0x17d) + '\x01';
              pbVar20 = pbVar16;
            }
          }
        }
      }
      else if (uVar14 == 0x68) {
        *(char *)(unaff_EBP + -0x18d) = *(char *)(unaff_EBP + -0x18d) + -1;
        *(char *)(unaff_EBP + -0x185) = *(char *)(unaff_EBP + -0x185) + -1;
      }
      else {
        if (uVar14 == 0x6c) {
          *(char *)(unaff_EBP + -0x18d) = *(char *)(unaff_EBP + -0x18d) + '\x01';
        }
        else if (uVar14 != 0x77) goto LAB_005ced27;
        *(char *)(unaff_EBP + -0x185) = *(char *)(unaff_EBP + -0x185) + '\x01';
      }
    }
    else {
      *(int *)(unaff_EBP + -0x1b4) = *(int *)(unaff_EBP + -0x1b4) + 1;
      iVar11 = (uVar14 - 0x30) + iVar11 * 10;
    }
    pbVar15 = pbVar20;
  } while (*(char *)(unaff_EBP + -0x17d) == '\0');
  *(int *)(unaff_EBP + -0x18c) = iVar11;
  *(byte **)(unaff_EBP + 0xc) = pbVar20;
  if (*(char *)(unaff_EBP + -0x18e) == '\0') {
    puVar5 = *(undefined4 **)(unaff_EBP + 0x10);
    *(undefined4 **)(unaff_EBP + -0x1dc) = puVar5;
    *(undefined4 **)(unaff_EBP + 0x10) = puVar5 + 1;
    pbVar15 = (byte *)*puVar5;
    *(byte **)(unaff_EBP + -0x1b0) = pbVar15;
  }
  else {
    pbVar15 = *(byte **)(unaff_EBP + -0x1b0);
  }
  *(undefined1 *)(unaff_EBP + -0x17d) = 0;
  if ((*(char *)(unaff_EBP + -0x185) == '\0') &&
     ((bVar13 = *pbVar20, bVar13 == 0x53 ||
      (*(undefined1 *)(unaff_EBP + -0x185) = 0xff, bVar13 == 0x43)))) {
    *(undefined1 *)(unaff_EBP + -0x185) = 1;
  }
  uVar14 = *pbVar20 | 0x20;
  *(uint *)(unaff_EBP + -0x1c0) = uVar14;
  if (uVar14 == 0x6e) {
LAB_005cedf4:
    pFVar17 = *(FILE **)(unaff_EBP + 8);
  }
  else {
    if ((uVar14 != 99) && (uVar14 != 0x7b)) {
      do {
        *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + 1;
        iVar11 = __inc();
        iVar8 = _isspace(iVar11);
      } while (iVar8 != 0);
      *(int *)(unaff_EBP + -0x194) = iVar11;
      goto LAB_005cedf4;
    }
    *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + 1;
    pFVar17 = *(FILE **)(unaff_EBP + 8);
    uVar9 = __inc();
    *(undefined4 *)(unaff_EBP + -0x194) = uVar9;
  }
  iVar11 = *(int *)(unaff_EBP + -0x1b4);
  if ((iVar11 == 0) || (*(int *)(unaff_EBP + -0x18c) != 0)) {
    if (uVar14 < 0x70) {
      if (uVar14 == 0x6f) {
LAB_005cf4f1:
        uVar10 = *(uint *)(unaff_EBP + -0x194);
        if (uVar10 == 0x2d) {
          *(undefined1 *)(unaff_EBP + -0x197) = 1;
        }
        else if (uVar10 != 0x2b) goto LAB_005cf534;
        piVar1 = (int *)(unaff_EBP + -0x18c);
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (iVar11 != 0)) {
          *(undefined1 *)(unaff_EBP + -0x17d) = 1;
        }
        else {
          *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + 1;
          uVar10 = __inc();
LAB_005cf52e:
          *(uint *)(unaff_EBP + -0x194) = uVar10;
        }
        goto LAB_005cf534;
      }
      if (uVar14 == 99) {
        if (iVar11 == 0) {
          *(undefined4 *)(unaff_EBP + -0x1b4) = 1;
          *(int *)(unaff_EBP + -0x18c) = *(int *)(unaff_EBP + -0x18c) + 1;
        }
LAB_005cf0b7:
        if ('\0' < *(char *)(unaff_EBP + -0x185)) {
          *(undefined1 *)(unaff_EBP + -0x196) = 1;
        }
LAB_005cf281:
        *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + -1;
        pbVar20 = pbVar15;
        if (*(int *)(unaff_EBP + -0x194) != -1) {
          FID_conflict__ungetc(*(int *)(unaff_EBP + -0x194),*(FILE **)(unaff_EBP + 8));
        }
        do {
          if ((*(int *)(unaff_EBP + -0x1b4) != 0) &&
             (iVar11 = *(int *)(unaff_EBP + -0x18c),
             *(int *)(unaff_EBP + -0x18c) = *(int *)(unaff_EBP + -0x18c) + -1, iVar11 == 0))
          goto LAB_005cf4a2;
          *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + 1;
          uVar10 = __inc();
          *(uint *)(unaff_EBP + -0x194) = uVar10;
          if (uVar10 == 0xffffffff) goto LAB_005cf48c;
          bVar13 = (byte)uVar10;
          if ((uVar14 != 99) &&
             (((uVar14 != 0x73 || ((8 < (int)uVar10 && ((int)uVar10 < 0xe)))) || (uVar10 == 0x20))))
          {
            if ((uVar14 != 0x7b) ||
               (((int)(char)(*(byte *)(((int)uVar10 >> 3) + *(int *)(unaff_EBP + -0x1bc)) ^
                            *(byte *)(unaff_EBP + -0x1a1)) & 1 << (bVar13 & 7)) == 0))
            goto LAB_005cf48c;
            uVar14 = *(uint *)(unaff_EBP + -0x1c0);
          }
          if (*(char *)(unaff_EBP + -0x18e) == '\0') {
            if (*(char *)(unaff_EBP + -0x196) == '\0') {
              *pbVar15 = bVar13;
              pbVar15 = pbVar15 + 1;
            }
            else {
              *(byte *)(unaff_EBP + -0x1c4) = bVar13;
              if ((PTR_DAT_007038c0[(uVar10 & 0xff) * 2 + 1] & 0x80) != 0) {
                *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + 1;
                uVar7 = __inc();
                *(undefined1 *)(unaff_EBP + -0x1c3) = uVar7;
              }
              _mbtowc((wchar_t *)(unaff_EBP + -0x1cc),(char *)(unaff_EBP + -0x1c4),DAT_00703b90);
              *(undefined2 *)pbVar15 = *(undefined2 *)(unaff_EBP + -0x1cc);
              pbVar15 = pbVar15 + 2;
            }
            *(byte **)(unaff_EBP + -0x1b0) = pbVar15;
          }
          else {
            pbVar20 = pbVar20 + 1;
          }
        } while( true );
      }
      if (uVar14 == 100) goto LAB_005cf4f1;
      if (uVar14 < 0x65) {
LAB_005cf0f6:
        if ((uint)**(byte **)(unaff_EBP + 0xc) == *(uint *)(unaff_EBP + -0x194)) {
          *(char *)(unaff_EBP + -0x195) = *(char *)(unaff_EBP + -0x195) + -1;
          if (*(char *)(unaff_EBP + -0x18e) == '\0') {
            *(undefined4 *)(unaff_EBP + 0x10) = *(undefined4 *)(unaff_EBP + -0x1dc);
          }
          goto code_r0x005cf7f2;
        }
        goto LAB_005cf104;
      }
      if (uVar14 < 0x68) {
        pcVar18 = (char *)(unaff_EBP + -0x17c);
        iVar11 = *(int *)(unaff_EBP + -0x194);
        if (iVar11 == 0x2d) {
          *(undefined1 *)(unaff_EBP + -0x17c) = 0x2d;
          pcVar18 = (char *)(unaff_EBP + -0x17b);
LAB_005ceebd:
          *(int *)(unaff_EBP + -0x18c) = *(int *)(unaff_EBP + -0x18c) + -1;
          *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + 1;
          pFVar17 = *(FILE **)(unaff_EBP + 8);
          iVar11 = __inc();
          *(int *)(unaff_EBP + -0x194) = iVar11;
        }
        else {
          if (iVar11 == 0x2b) goto LAB_005ceebd;
          pFVar17 = *(FILE **)(unaff_EBP + 8);
        }
        if ((*(int *)(unaff_EBP + -0x1b4) == 0) || (0x15d < *(int *)(unaff_EBP + -0x18c))) {
          *(undefined4 *)(unaff_EBP + -0x18c) = 0x15d;
        }
        while( true ) {
          iVar8 = _isdigit(iVar11);
          if ((iVar8 == 0) ||
             (iVar8 = *(int *)(unaff_EBP + -0x18c),
             *(int *)(unaff_EBP + -0x18c) = *(int *)(unaff_EBP + -0x18c) + -1, iVar8 == 0)) break;
          *(int *)(unaff_EBP + -0x19c) = *(int *)(unaff_EBP + -0x19c) + 1;
          *pcVar18 = (char)iVar11;
          pcVar18 = pcVar18 + 1;
          *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + 1;
          iVar11 = __inc();
          *(int *)(unaff_EBP + -0x194) = iVar11;
        }
        if ((DAT_00703b94 == (char)iVar11) &&
           (iVar8 = *(int *)(unaff_EBP + -0x18c),
           *(int *)(unaff_EBP + -0x18c) = *(int *)(unaff_EBP + -0x18c) + -1, iVar8 != 0)) {
          *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + 1;
          iVar11 = __inc();
          *pcVar18 = DAT_00703b94;
          while( true ) {
            pcVar18 = pcVar18 + 1;
            *(int *)(unaff_EBP + -0x194) = iVar11;
            iVar8 = _isdigit(iVar11);
            if ((iVar8 == 0) ||
               (iVar8 = *(int *)(unaff_EBP + -0x18c),
               *(int *)(unaff_EBP + -0x18c) = *(int *)(unaff_EBP + -0x18c) + -1, iVar8 == 0)) break;
            *(int *)(unaff_EBP + -0x19c) = *(int *)(unaff_EBP + -0x19c) + 1;
            *pcVar18 = (char)iVar11;
            *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + 1;
            iVar11 = __inc();
          }
        }
        pcVar19 = pcVar18;
        if ((*(int *)(unaff_EBP + -0x19c) != 0) &&
           (((iVar11 == 0x65 || (iVar11 == 0x45)) &&
            (iVar8 = *(int *)(unaff_EBP + -0x18c),
            *(int *)(unaff_EBP + -0x18c) = *(int *)(unaff_EBP + -0x18c) + -1, iVar8 != 0)))) {
          *pcVar18 = 'e';
          pcVar19 = pcVar18 + 1;
          *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + 1;
          iVar11 = __inc();
          *(int *)(unaff_EBP + -0x194) = iVar11;
          if (iVar11 == 0x2d) {
            *pcVar19 = '-';
            pcVar19 = pcVar18 + 2;
LAB_005ceff7:
            iVar8 = *(int *)(unaff_EBP + -0x18c);
            *(int *)(unaff_EBP + -0x18c) = *(int *)(unaff_EBP + -0x18c) + -1;
            if (iVar8 != 0) goto LAB_005cf028;
            *(undefined4 *)(unaff_EBP + -0x18c) = 0;
          }
          else if (iVar11 == 0x2b) goto LAB_005ceff7;
          while ((iVar8 = _isdigit(iVar11), iVar8 != 0 &&
                 (iVar8 = *(int *)(unaff_EBP + -0x18c),
                 *(int *)(unaff_EBP + -0x18c) = *(int *)(unaff_EBP + -0x18c) + -1, iVar8 != 0))) {
            *(int *)(unaff_EBP + -0x19c) = *(int *)(unaff_EBP + -0x19c) + 1;
            *pcVar19 = (char)iVar11;
            pcVar19 = pcVar19 + 1;
LAB_005cf028:
            *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + 1;
            iVar11 = __inc();
            *(int *)(unaff_EBP + -0x194) = iVar11;
          }
        }
        *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + -1;
        if (iVar11 != -1) {
          FID_conflict__ungetc(iVar11,pFVar17);
        }
        if (*(int *)(unaff_EBP + -0x19c) != 0) {
          if (*(char *)(unaff_EBP + -0x18e) == '\0') {
            *(int *)(unaff_EBP + -0x1b8) = *(int *)(unaff_EBP + -0x1b8) + 1;
            *pcVar19 = '\0';
            (*(code *)PTR_FUN_00703d00)
                      (*(char *)(unaff_EBP + -0x18d) + -1,*(undefined4 *)(unaff_EBP + -0x1b0),
                       unaff_EBP + -0x17c);
          }
          goto code_r0x005cf7f2;
        }
        goto LAB_005cf892;
      }
      if (uVar14 == 0x69) {
        uVar14 = 100;
        goto LAB_005cee7e;
      }
      if (uVar14 != 0x6e) goto LAB_005cf0f6;
      uVar9 = *(undefined4 *)(unaff_EBP + -0x184);
      if (*(char *)(unaff_EBP + -0x18e) != '\0') goto code_r0x005cf7f2;
    }
    else {
      if (uVar14 == 0x70) {
        *(undefined1 *)(unaff_EBP + -0x18d) = 1;
        goto LAB_005cf4f1;
      }
      if (uVar14 == 0x73) goto LAB_005cf0b7;
      if (uVar14 == 0x75) goto LAB_005cf4f1;
      if (uVar14 != 0x78) {
        if (uVar14 == 0x7b) {
          if ('\0' < *(char *)(unaff_EBP + -0x185)) {
            *(undefined1 *)(unaff_EBP + -0x196) = 1;
          }
          iVar11 = *(int *)(unaff_EBP + 0xc);
          pbVar20 = (byte *)(iVar11 + 1);
          *(byte **)(unaff_EBP + 0xc) = pbVar20;
          *(byte **)(unaff_EBP + -0x1d0) = pbVar20;
          if (*pbVar20 == 0x5e) {
            pbVar20 = (byte *)(iVar11 + 2);
            *(byte **)(unaff_EBP + -0x1d0) = pbVar20;
            *(undefined1 *)(unaff_EBP + -0x1a1) = 0xff;
          }
          _Dst = *(undefined1 **)(unaff_EBP + -0x1bc);
          if (*(undefined1 **)(unaff_EBP + -0x1bc) == (undefined1 *)0x0) {
            *(undefined4 *)(unaff_EBP + -4) = 0;
            thunk_FUN_0041c387();
            *(BADSPACEBASE **)(unaff_EBP + -0x18) = register0x00000010;
            *(BADSPACEBASE **)(unaff_EBP + -0x1bc) = register0x00000010;
            *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
            _Dst = (undefined1 *)register0x00000010;
          }
          _memset(_Dst,0,0x20);
          if (*(int *)(unaff_EBP + -0x1c0) != 0x7b) goto LAB_005cf255;
          if (*pbVar20 != 0x5d) goto LAB_005cf255;
          bVar13 = 0x5d;
          pbVar20 = pbVar20 + 1;
          _Dst[0xb] = 0x20;
          while (bVar12 = *pbVar20, bVar12 != 0x5d) {
            if (((bVar12 == 0x2d) && (bVar13 != 0)) && (bVar4 = pbVar20[1], bVar4 != 0x5d)) {
              pbVar20 = pbVar20 + 2;
              bVar12 = bVar4;
              if (bVar13 < bVar4) {
                bVar12 = bVar13;
                bVar13 = bVar4;
              }
              if (bVar12 <= bVar13) {
                uVar14 = (uint)bVar12;
                *(uint *)(unaff_EBP + -0x1d4) = (uint)(byte)((bVar13 - bVar12) + 1);
                do {
                  _Dst[uVar14 >> 3] = _Dst[uVar14 >> 3] | '\x01' << ((byte)uVar14 & 7);
                  uVar14 = uVar14 + 1;
                  piVar1 = (int *)(unaff_EBP + -0x1d4);
                  *piVar1 = *piVar1 + -1;
                } while (*piVar1 != 0);
              }
              bVar13 = 0;
            }
            else {
              *(byte *)(unaff_EBP + -0x198) = bVar12;
              _Dst[bVar12 >> 3] = _Dst[bVar12 >> 3] | '\x01' << (bVar12 & 7);
              pbVar20 = pbVar20 + 1;
LAB_005cf255:
              bVar13 = *(byte *)(unaff_EBP + -0x198);
            }
          }
          pbVar15 = *(byte **)(unaff_EBP + -0x1b0);
          if (*(int *)(unaff_EBP + -0x1c0) == 0x7b) {
            *(byte **)(unaff_EBP + 0xc) = pbVar20;
          }
          uVar14 = *(uint *)(unaff_EBP + -0x1c0);
          goto LAB_005cf281;
        }
        goto LAB_005cf0f6;
      }
LAB_005cee7e:
      uVar10 = *(uint *)(unaff_EBP + -0x194);
      if (uVar10 == 0x2d) {
        *(undefined1 *)(unaff_EBP + -0x197) = 1;
LAB_005cf3a4:
        piVar1 = (int *)(unaff_EBP + -0x18c);
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (iVar11 != 0)) {
          *(undefined1 *)(unaff_EBP + -0x17d) = 1;
        }
        else {
          *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + 1;
          uVar10 = __inc();
          *(uint *)(unaff_EBP + -0x194) = uVar10;
        }
      }
      else if (uVar10 == 0x2b) goto LAB_005cf3a4;
      if (uVar10 == 0x30) {
        *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + 1;
        uVar10 = __inc();
        *(uint *)(unaff_EBP + -0x194) = uVar10;
        if (((char)uVar10 == 'x') || ((char)uVar10 == 'X')) {
          *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + 1;
          uVar10 = __inc();
          *(uint *)(unaff_EBP + -0x194) = uVar10;
          if ((*(int *)(unaff_EBP + -0x1b4) != 0) &&
             (*(int *)(unaff_EBP + -0x18c) = *(int *)(unaff_EBP + -0x18c) + -2,
             *(int *)(unaff_EBP + -0x18c) < 1)) {
            *(char *)(unaff_EBP + -0x17d) = *(char *)(unaff_EBP + -0x17d) + '\x01';
          }
          uVar14 = 0x78;
        }
        else {
          *(undefined4 *)(unaff_EBP + -0x19c) = 1;
          if (uVar14 == 0x78) {
            *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + -1;
            if (uVar10 != 0xffffffff) {
              FID_conflict__ungetc(uVar10,pFVar17);
            }
            uVar10 = 0x30;
            goto LAB_005cf52e;
          }
          if (*(int *)(unaff_EBP + -0x1b4) != 0) {
            piVar1 = (int *)(unaff_EBP + -0x18c);
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              *(char *)(unaff_EBP + -0x17d) = *(char *)(unaff_EBP + -0x17d) + '\x01';
            }
          }
          uVar14 = 0x6f;
        }
      }
LAB_005cf534:
      if (*(int *)(unaff_EBP + -0x1c8) == 0) {
        if (*(char *)(unaff_EBP + -0x17d) == '\0') {
          do {
            if ((uVar14 == 0x78) || (uVar14 == 0x70)) {
              iVar11 = _isxdigit(uVar10);
              if (iVar11 != 0) {
                *(int *)(unaff_EBP + -0x1a0) = *(int *)(unaff_EBP + -0x1a0) << 4;
                iVar11 = _isdigit(uVar10);
                if (iVar11 == 0) {
                  uVar10 = (uVar10 & 0xffffffdf) - 7;
                }
                goto LAB_005cf711;
              }
LAB_005cf70b:
              *(char *)(unaff_EBP + -0x17d) = *(char *)(unaff_EBP + -0x17d) + '\x01';
            }
            else {
              iVar11 = _isdigit(uVar10);
              if (iVar11 == 0) goto LAB_005cf70b;
              if (uVar14 == 0x6f) {
                if (0x37 < (int)uVar10) goto LAB_005cf70b;
                *(int *)(unaff_EBP + -0x1a0) = *(int *)(unaff_EBP + -0x1a0) << 3;
              }
              else {
                *(int *)(unaff_EBP + -0x1a0) = *(int *)(unaff_EBP + -0x1a0) * 10;
              }
            }
LAB_005cf711:
            if (*(char *)(unaff_EBP + -0x17d) == '\0') {
              *(int *)(unaff_EBP + -0x19c) = *(int *)(unaff_EBP + -0x19c) + 1;
              *(uint *)(unaff_EBP + -0x1a0) = *(int *)(unaff_EBP + -0x1a0) + -0x30 + uVar10;
              if (*(int *)(unaff_EBP + -0x1b4) != 0) {
                piVar1 = (int *)(unaff_EBP + -0x18c);
                *piVar1 = *piVar1 + -1;
                if (*piVar1 == 0) {
                  *(undefined1 *)(unaff_EBP + -0x17d) = 1;
                  goto LAB_005cf76f;
                }
              }
              *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + 1;
              uVar10 = __inc();
            }
            else {
              *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + -1;
              if (uVar10 != 0xffffffff) {
                FID_conflict__ungetc(uVar10,pFVar17);
              }
            }
LAB_005cf76f:
          } while (*(char *)(unaff_EBP + -0x17d) == '\0');
          *(uint *)(unaff_EBP + -0x194) = uVar10;
        }
        if (*(char *)(unaff_EBP + -0x197) != '\0') {
          *(int *)(unaff_EBP + -0x1a0) = -*(int *)(unaff_EBP + -0x1a0);
        }
      }
      else {
        if (*(char *)(unaff_EBP + -0x17d) == '\0') {
          do {
            if ((uVar14 == 0x78) || (uVar14 == 0x70)) {
              iVar11 = _isxdigit(uVar10);
              if (iVar11 != 0) {
                uVar6 = *(uint *)(unaff_EBP + -0x1ac);
                *(uint *)(unaff_EBP + -0x1ac) = uVar6 << 4;
                *(uint *)(unaff_EBP + -0x1a8) = *(int *)(unaff_EBP + -0x1a8) << 4 | uVar6 >> 0x1c;
                iVar11 = _isdigit(uVar10);
                if (iVar11 == 0) {
                  uVar10 = (uVar10 & 0xffffffdf) - 7;
                }
                goto LAB_005cf5fc;
              }
LAB_005cf5f6:
              *(char *)(unaff_EBP + -0x17d) = *(char *)(unaff_EBP + -0x17d) + '\x01';
            }
            else {
              iVar11 = _isdigit(uVar10);
              if (iVar11 == 0) goto LAB_005cf5f6;
              if (uVar14 == 0x6f) {
                if (0x37 < (int)uVar10) goto LAB_005cf5f6;
                uVar6 = *(uint *)(unaff_EBP + -0x1ac);
                *(uint *)(unaff_EBP + -0x1ac) = uVar6 << 3;
                *(uint *)(unaff_EBP + -0x1a8) = *(int *)(unaff_EBP + -0x1a8) << 3 | uVar6 >> 0x1d;
              }
              else {
                uVar21 = __allmul(*(undefined4 *)(unaff_EBP + -0x1ac),
                                  *(undefined4 *)(unaff_EBP + -0x1a8),10,0);
                *(undefined8 *)(unaff_EBP + -0x1ac) = uVar21;
              }
            }
LAB_005cf5fc:
            if (*(char *)(unaff_EBP + -0x17d) == '\0') {
              *(int *)(unaff_EBP + -0x19c) = *(int *)(unaff_EBP + -0x19c) + 1;
              uVar6 = uVar10 - 0x30;
              puVar2 = (uint *)(unaff_EBP + -0x1ac);
              uVar3 = *puVar2;
              *puVar2 = *puVar2 + uVar6;
              *(int *)(unaff_EBP + -0x1a8) =
                   *(int *)(unaff_EBP + -0x1a8) + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar3,uVar6);
              if (*(int *)(unaff_EBP + -0x1b4) != 0) {
                piVar1 = (int *)(unaff_EBP + -0x18c);
                *piVar1 = *piVar1 + -1;
                if (*piVar1 == 0) {
                  *(undefined1 *)(unaff_EBP + -0x17d) = 1;
                  goto LAB_005cf65a;
                }
              }
              *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + 1;
              uVar10 = __inc();
            }
            else {
              *(int *)(unaff_EBP + -0x184) = *(int *)(unaff_EBP + -0x184) + -1;
              if (uVar10 != 0xffffffff) {
                FID_conflict__ungetc(uVar10,pFVar17);
              }
            }
LAB_005cf65a:
          } while (*(char *)(unaff_EBP + -0x17d) == '\0');
          *(uint *)(unaff_EBP + -0x194) = uVar10;
        }
        if (*(char *)(unaff_EBP + -0x197) != '\0') {
          iVar11 = *(int *)(unaff_EBP + -0x1ac);
          *(int *)(unaff_EBP + -0x1ac) = -iVar11;
          *(uint *)(unaff_EBP + -0x1a8) = -(*(int *)(unaff_EBP + -0x1a8) + (uint)(iVar11 != 0));
        }
      }
      if (uVar14 == 0x46) {
        *(undefined4 *)(unaff_EBP + -0x19c) = 0;
      }
      if (*(int *)(unaff_EBP + -0x19c) == 0) goto LAB_005cf892;
      if (*(char *)(unaff_EBP + -0x18e) != '\0') goto code_r0x005cf7f2;
      *(int *)(unaff_EBP + -0x1b8) = *(int *)(unaff_EBP + -0x1b8) + 1;
      pbVar15 = *(byte **)(unaff_EBP + -0x1b0);
      uVar9 = *(undefined4 *)(unaff_EBP + -0x1a0);
    }
    if (*(int *)(unaff_EBP + -0x1c8) == 0) {
      if (*(char *)(unaff_EBP + -0x18d) == '\0') {
        *(short *)pbVar15 = (short)uVar9;
      }
      else {
        *(undefined4 *)pbVar15 = uVar9;
      }
    }
    else {
      *(undefined4 *)pbVar15 = *(undefined4 *)(unaff_EBP + -0x1ac);
      *(undefined4 *)(pbVar15 + 4) = *(undefined4 *)(unaff_EBP + -0x1a8);
    }
code_r0x005cf7f2:
    iVar11 = FUN_0041bde0();
    return iVar11;
  }
LAB_005cf104:
  uVar14 = *(uint *)(unaff_EBP + -0x194);
LAB_005cf859:
  if (uVar14 != 0xffffffff) {
    FID_conflict__ungetc(*(int *)(unaff_EBP + -0x194),*(FILE **)(unaff_EBP + 8));
  }
LAB_005cf892:
  if (*(int *)(unaff_EBP + -0x1d8) == 1) {
    _free(*(void **)(unaff_EBP + -0x1bc));
  }
  iVar11 = *(int *)(unaff_EBP + -0x1b8);
  if (((*(int *)(unaff_EBP + -0x194) == -1) && (iVar11 == 0)) &&
     (*(char *)(unaff_EBP + -0x195) == '\0')) {
    iVar11 = -1;
  }
  *(undefined4 *)(unaff_EBP + -0x1ec) = 0x5cf8d3;
  *(undefined4 *)(unaff_EBP + -0x1f0) = 0x5cf8d8;
  return iVar11;
}

