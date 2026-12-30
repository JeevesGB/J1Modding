// FUN_005d0a12 at 005d0a12

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 FUN_005d0a12(void)

{
  char cVar1;
  byte bVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  uint uVar6;
  char *pcVar7;
  short *psVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int extraout_ECX;
  uint uVar14;
  byte bVar15;
  wchar_t *pwVar16;
  int unaff_EBP;
  undefined1 *puVar17;
  byte *unaff_EDI;
  bool bVar18;
  longlong lVar19;
  
  bVar15 = *unaff_EDI;
  if (bVar15 == 0) {
LAB_005d0a1c:
    return *(undefined4 *)(unaff_EBP + -0x4c);
  }
  *(byte **)(unaff_EBP + 0x1e0) = unaff_EDI + 1;
  if (*(int *)(unaff_EBP + -0x4c) < 0) goto LAB_005d0a1c;
  if (((char)bVar15 < ' ') || ('x' < (char)bVar15)) {
    uVar6 = 0;
  }
  else {
    uVar6 = (int)(char)(&DAT_006c9d08)[(char)bVar15] & 0xf;
  }
  cVar1 = (&DAT_006c9d28)[uVar6 * 8 + *(int *)(unaff_EBP + -0x70)];
  *(int *)(unaff_EBP + -0x70) = (int)cVar1 >> 4;
  switch((int)cVar1 >> 4) {
  case 1:
    *(undefined4 *)(unaff_EBP + -0x40) = 0xffffffff;
    *(undefined4 *)(unaff_EBP + -0x6c) = 0;
    *(undefined4 *)(unaff_EBP + -100) = 0;
    *(undefined4 *)(unaff_EBP + -0x58) = 0;
    *(undefined4 *)(unaff_EBP + -0x54) = 0;
    *(undefined4 *)(unaff_EBP + -0x3c) = 0;
    *(undefined4 *)(unaff_EBP + -0x5c) = 0;
    break;
  case 2:
    if (bVar15 == 0x20) {
      *(uint *)(unaff_EBP + -0x3c) = *(uint *)(unaff_EBP + -0x3c) | 2;
    }
    else if (bVar15 == 0x23) {
      *(byte *)(unaff_EBP + -0x3c) = *(byte *)(unaff_EBP + -0x3c) | 0x80;
    }
    else if (bVar15 == 0x2b) {
      *(uint *)(unaff_EBP + -0x3c) = *(uint *)(unaff_EBP + -0x3c) | 1;
    }
    else if (bVar15 == 0x2d) {
      *(uint *)(unaff_EBP + -0x3c) = *(uint *)(unaff_EBP + -0x3c) | 4;
    }
    else if (bVar15 == 0x30) {
      *(uint *)(unaff_EBP + -0x3c) = *(uint *)(unaff_EBP + -0x3c) | 8;
    }
    break;
  case 3:
    if (bVar15 == 0x2a) {
      *(int *)(unaff_EBP + 0x1e4) = *(int *)(unaff_EBP + 0x1e4) + 4;
      iVar13 = *(int *)(*(int *)(unaff_EBP + 0x1e4) + -4);
      *(int *)(unaff_EBP + -0x58) = iVar13;
      if (iVar13 < 0) {
        *(uint *)(unaff_EBP + -0x3c) = *(uint *)(unaff_EBP + -0x3c) | 4;
        *(int *)(unaff_EBP + -0x58) = -*(int *)(unaff_EBP + -0x58);
      }
    }
    else {
      *(int *)(unaff_EBP + -0x58) = (char)bVar15 + -0x30 + *(int *)(unaff_EBP + -0x58) * 10;
    }
    break;
  case 4:
    *(undefined4 *)(unaff_EBP + -0x40) = 0;
    break;
  case 5:
    if (bVar15 == 0x2a) {
      *(int *)(unaff_EBP + 0x1e4) = *(int *)(unaff_EBP + 0x1e4) + 4;
      iVar13 = *(int *)(*(int *)(unaff_EBP + 0x1e4) + -4);
      *(int *)(unaff_EBP + -0x40) = iVar13;
      if (iVar13 < 0) {
        *(undefined4 *)(unaff_EBP + -0x40) = 0xffffffff;
      }
    }
    else {
      *(int *)(unaff_EBP + -0x40) = (char)bVar15 + -0x30 + *(int *)(unaff_EBP + -0x40) * 10;
    }
    break;
  case 6:
    if (bVar15 != 0x49) {
      if (bVar15 == 0x68) {
        *(uint *)(unaff_EBP + -0x3c) = *(uint *)(unaff_EBP + -0x3c) | 0x20;
      }
      else if (bVar15 == 0x6c) {
        *(uint *)(unaff_EBP + -0x3c) = *(uint *)(unaff_EBP + -0x3c) | 0x10;
      }
      else if (bVar15 == 0x77) {
        *(byte *)(unaff_EBP + -0x3b) = *(byte *)(unaff_EBP + -0x3b) | 8;
      }
      break;
    }
    bVar2 = unaff_EDI[1];
    if ((bVar2 == 0x36) && (unaff_EDI[2] == 0x34)) {
      *(byte *)(unaff_EBP + -0x3b) = *(byte *)(unaff_EBP + -0x3b) | 0x80;
      *(byte **)(unaff_EBP + 0x1e0) = unaff_EDI + 3;
      break;
    }
    if ((bVar2 == 0x33) && (unaff_EDI[2] == 0x32)) {
      *(byte *)(unaff_EBP + -0x3b) = *(byte *)(unaff_EBP + -0x3b) & 0x7f;
      *(byte **)(unaff_EBP + 0x1e0) = unaff_EDI + 3;
      break;
    }
    if (((((bVar2 == 100) || (bVar2 == 0x69)) || (bVar2 == 0x6f)) ||
        ((bVar2 == 0x75 || (bVar2 == 0x78)))) || (bVar2 == 0x58)) break;
    *(undefined4 *)(unaff_EBP + -0x70) = 0;
  case 0:
    puVar5 = PTR_DAT_007038c0;
    *(undefined4 *)(unaff_EBP + -0x5c) = 0;
    if ((puVar5[(uint)bVar15 * 2 + 1] & 0x80) != 0) {
      write_char();
      *(byte **)(unaff_EBP + 0x1e0) = unaff_EDI + 2;
    }
    write_char();
    break;
  case 7:
    if ((char)bVar15 < 'h') {
      if ((char)bVar15 < 'e') {
        if ((char)bVar15 < 'Y') {
          if (bVar15 != 0x58) {
            if (bVar15 == 0x43) {
              if ((*(ushort *)(unaff_EBP + -0x3c) & 0x830) == 0) {
                *(byte *)(unaff_EBP + -0x3b) = *(byte *)(unaff_EBP + -0x3b) | 8;
              }
              goto LAB_005d0580;
            }
            if ((bVar15 != 0x45) && (bVar15 != 0x47)) {
              if (bVar15 == 0x53) {
                if ((*(ushort *)(unaff_EBP + -0x3c) & 0x830) == 0) {
                  *(byte *)(unaff_EBP + -0x3b) = *(byte *)(unaff_EBP + -0x3b) | 8;
                }
                goto LAB_005d0503;
              }
              goto LAB_005d08f8;
            }
            *(undefined4 *)(unaff_EBP + -0x6c) = 1;
            bVar15 = bVar15 + 0x20;
            goto LAB_005d0554;
          }
LAB_005d079e:
          *(undefined4 *)(unaff_EBP + -0x68) = 7;
LAB_005d07a1:
          *(undefined4 *)(unaff_EBP + -0x48) = 0x10;
          if ((*(byte *)(unaff_EBP + -0x3c) & 0x80) != 0) {
            *(undefined1 *)(unaff_EBP + -0x50) = 0x30;
            *(char *)(unaff_EBP + -0x4f) = *(char *)(unaff_EBP + -0x68) + 'Q';
            *(undefined4 *)(unaff_EBP + -0x54) = 2;
          }
          goto LAB_005d05d1;
        }
        if (bVar15 == 0x5a) {
          *(int *)(unaff_EBP + 0x1e4) = *(int *)(unaff_EBP + 0x1e4) + 4;
          pcVar9 = PTR_s__null__00703620;
          psVar8 = *(short **)(*(int *)(unaff_EBP + 0x1e4) + -4);
          if ((psVar8 == (short *)0x0) || (*(int *)(psVar8 + 2) == 0)) {
            *(undefined **)(unaff_EBP + -0x44) = PTR_s__null__00703620;
            goto LAB_005d0712;
          }
          iVar13 = (int)*psVar8;
          *(int *)(unaff_EBP + -0x44) = *(int *)(psVar8 + 2);
          if ((*(byte *)(unaff_EBP + -0x3b) & 8) == 0) {
            *(undefined4 *)(unaff_EBP + -0x5c) = 0;
          }
          else {
            iVar13 = iVar13 / 2;
            *(undefined4 *)(unaff_EBP + -0x5c) = 1;
          }
          goto LAB_005d08f5;
        }
        if (bVar15 == 99) {
LAB_005d0580:
          *(int *)(unaff_EBP + 0x1e4) = *(int *)(unaff_EBP + 0x1e4) + 4;
          if ((*(ushort *)(unaff_EBP + -0x3c) & 0x810) == 0) {
            *(undefined1 *)(unaff_EBP + -0x38) = *(undefined1 *)(*(int *)(unaff_EBP + 0x1e4) + -4);
            *(undefined4 *)(unaff_EBP + -0x48) = 1;
          }
          else {
            iVar13 = _wctomb((char *)(unaff_EBP + -0x38),
                             *(wchar_t *)(*(int *)(unaff_EBP + 0x1e4) + -4));
            *(int *)(unaff_EBP + -0x48) = iVar13;
            if (iVar13 < 0) {
              *(undefined4 *)(unaff_EBP + -100) = 1;
            }
          }
          *(int *)(unaff_EBP + -0x44) = unaff_EBP + -0x38;
        }
        else if (bVar15 == 100) goto LAB_005d05c6;
      }
      else {
LAB_005d0554:
        *(uint *)(unaff_EBP + -0x3c) = *(uint *)(unaff_EBP + -0x3c) | 0x40;
        pcVar9 = (char *)(unaff_EBP + -0x38);
        *(char **)(unaff_EBP + -0x44) = pcVar9;
        if (*(int *)(unaff_EBP + -0x40) < 0) {
          *(undefined4 *)(unaff_EBP + -0x40) = 6;
        }
        else if (*(int *)(unaff_EBP + -0x40) == 0) {
          if (bVar15 == 0x67) {
            *(undefined4 *)(unaff_EBP + -0x40) = 1;
          }
        }
        else {
          if (0x200 < *(int *)(unaff_EBP + -0x40)) {
            *(undefined4 *)(unaff_EBP + -0x40) = 0x200;
          }
          if (0xa3 < *(int *)(unaff_EBP + -0x40)) {
            pcVar7 = _malloc(*(int *)(unaff_EBP + -0x40) + 0x15d);
            *(char **)(unaff_EBP + -0x60) = pcVar7;
            if (pcVar7 == (char *)0x0) {
              *(undefined4 *)(unaff_EBP + -0x40) = 0xa3;
            }
            else {
              *(char **)(unaff_EBP + -0x44) = pcVar7;
              pcVar9 = pcVar7;
            }
          }
        }
        puVar4 = *(undefined4 **)(unaff_EBP + 0x1e4);
        uVar12 = *puVar4;
        *(undefined4 **)(unaff_EBP + 0x1e4) = puVar4 + 2;
        *(undefined4 *)(unaff_EBP + -0x7c) = puVar4[1];
        *(undefined4 *)(unaff_EBP + -0x80) = uVar12;
        (*(code *)PTR_FUN_00703cf8)
                  (unaff_EBP + -0x80,pcVar9,(int)(char)bVar15,*(undefined4 *)(unaff_EBP + -0x40),
                   *(undefined4 *)(unaff_EBP + -0x6c));
        uVar6 = *(uint *)(unaff_EBP + -0x3c) & 0x80;
        if ((uVar6 != 0) && (*(int *)(unaff_EBP + -0x40) == 0)) {
          (*(code *)PTR_FUN_00703d04)(pcVar9);
        }
        if ((bVar15 == 0x67) && (uVar6 == 0)) {
          (*(code *)PTR_FUN_00703cfc)(pcVar9);
        }
        if (*pcVar9 == '-') {
          *(byte *)(unaff_EBP + -0x3b) = *(byte *)(unaff_EBP + -0x3b) | 1;
          pcVar9 = pcVar9 + 1;
          *(char **)(unaff_EBP + -0x44) = pcVar9;
        }
LAB_005d0712:
        iVar13 = FUN_005cd6d0(pcVar9);
LAB_005d08f5:
        *(int *)(unaff_EBP + -0x48) = iVar13;
      }
LAB_005d08f8:
      if (*(int *)(unaff_EBP + -100) == 0) {
        uVar6 = *(uint *)(unaff_EBP + -0x3c);
        if ((uVar6 & 0x40) != 0) {
          if ((uVar6 & 0x100) == 0) {
            if ((uVar6 & 1) == 0) {
              if ((uVar6 & 2) == 0) goto LAB_005d0930;
              *(undefined1 *)(unaff_EBP + -0x50) = 0x20;
            }
            else {
              *(undefined1 *)(unaff_EBP + -0x50) = 0x2b;
            }
          }
          else {
            *(undefined1 *)(unaff_EBP + -0x50) = 0x2d;
          }
          *(undefined4 *)(unaff_EBP + -0x54) = 1;
        }
LAB_005d0930:
        iVar13 = (*(int *)(unaff_EBP + -0x58) - *(int *)(unaff_EBP + -0x54)) -
                 *(int *)(unaff_EBP + -0x48);
        if ((uVar6 & 0xc) == 0) {
          write_multi_char(0x20,iVar13,*(undefined4 *)(unaff_EBP + 0x1dc));
        }
        uVar12 = *(undefined4 *)(unaff_EBP + 0x1dc);
        write_string(*(undefined4 *)(unaff_EBP + -0x54));
        if (((uVar6 & 8) != 0) && ((uVar6 & 4) == 0)) {
          write_multi_char(0x30,iVar13,uVar12);
        }
        if ((*(int *)(unaff_EBP + -0x5c) == 0) || (*(int *)(unaff_EBP + -0x48) < 1)) {
          write_string(*(undefined4 *)(unaff_EBP + -0x48));
        }
        else {
          pwVar16 = *(wchar_t **)(unaff_EBP + -0x44);
          *(undefined4 *)(unaff_EBP + -0x74) = *(undefined4 *)(unaff_EBP + -0x48);
          do {
            *(int *)(unaff_EBP + -0x74) = *(int *)(unaff_EBP + -0x74) + -1;
            iVar11 = _wctomb((char *)(unaff_EBP + 0x1c8),*pwVar16);
            pwVar16 = pwVar16 + 1;
            if (iVar11 < 1) break;
            write_string(iVar11);
          } while (*(int *)(unaff_EBP + -0x74) != 0);
        }
        if ((*(byte *)(unaff_EBP + -0x3c) & 4) != 0) {
          write_multi_char(0x20,iVar13,*(undefined4 *)(unaff_EBP + 0x1dc));
        }
      }
    }
    else {
      if (bVar15 == 0x69) {
LAB_005d05c6:
        *(uint *)(unaff_EBP + -0x3c) = *(uint *)(unaff_EBP + -0x3c) | 0x40;
LAB_005d05ca:
        *(undefined4 *)(unaff_EBP + -0x48) = 10;
LAB_005d05d1:
        uVar6 = *(uint *)(unaff_EBP + -0x3c);
        if ((uVar6 & 0x8000) == 0) {
          *(int *)(unaff_EBP + 0x1e4) = *(int *)(unaff_EBP + 0x1e4) + 4;
          iVar13 = *(int *)(unaff_EBP + 0x1e4);
          if ((uVar6 & 0x20) == 0) {
            uVar10 = *(uint *)(iVar13 + -4);
            if ((uVar6 & 0x40) == 0) {
              uVar14 = 0;
              goto LAB_005d0842;
            }
          }
          else if ((uVar6 & 0x40) == 0) {
            uVar10 = (uint)*(ushort *)(iVar13 + -4);
          }
          else {
            uVar10 = (uint)*(short *)(iVar13 + -4);
          }
          uVar14 = (int)uVar10 >> 0x1f;
        }
        else {
          puVar3 = *(uint **)(unaff_EBP + 0x1e4);
          uVar10 = *puVar3;
          uVar14 = puVar3[1];
          *(uint **)(unaff_EBP + 0x1e4) = puVar3 + 2;
        }
LAB_005d0842:
        if ((((uVar6 & 0x40) != 0) && ((int)uVar14 < 1)) && ((int)uVar14 < 0)) {
          bVar18 = uVar10 != 0;
          uVar10 = -uVar10;
          uVar14 = -(uVar14 + bVar18);
          *(byte *)(unaff_EBP + -0x3b) = *(byte *)(unaff_EBP + -0x3b) | 1;
        }
        if ((*(uint *)(unaff_EBP + -0x3c) & 0x8000) == 0) {
          uVar14 = 0;
        }
        lVar19 = CONCAT44(uVar14,uVar10);
        if (*(int *)(unaff_EBP + -0x40) < 0) {
          *(undefined4 *)(unaff_EBP + -0x40) = 1;
        }
        else {
          *(uint *)(unaff_EBP + -0x3c) = *(uint *)(unaff_EBP + -0x3c) & 0xfffffff7;
          if (0x200 < *(int *)(unaff_EBP + -0x40)) {
            *(undefined4 *)(unaff_EBP + -0x40) = 0x200;
          }
        }
        if (uVar10 == 0 && uVar14 == 0) {
          *(undefined4 *)(unaff_EBP + -0x54) = 0;
        }
        puVar17 = (undefined1 *)(unaff_EBP + 0x1c7);
        while( true ) {
          uVar12 = (undefined4)lVar19;
          iVar13 = *(int *)(unaff_EBP + -0x40);
          *(int *)(unaff_EBP + -0x40) = *(int *)(unaff_EBP + -0x40) + -1;
          if ((iVar13 < 1) && (lVar19 == 0)) break;
          lVar19 = __aulldvrm(lVar19,*(int *)(unaff_EBP + -0x48),*(int *)(unaff_EBP + -0x48) >> 0x1f
                             );
          iVar13 = extraout_ECX + 0x30;
          *(undefined4 *)(unaff_EBP + -0x74) = uVar12;
          if (0x39 < iVar13) {
            iVar13 = iVar13 + *(int *)(unaff_EBP + -0x68);
          }
          *puVar17 = (char)iVar13;
          puVar17 = puVar17 + -1;
        }
        iVar13 = (unaff_EBP + 0x1c7) - (int)puVar17;
        *(int *)(unaff_EBP + -0x48) = iVar13;
        *(undefined1 **)(unaff_EBP + -0x44) = puVar17 + 1;
        if (((*(byte *)(unaff_EBP + -0x3b) & 2) != 0) && ((puVar17[1] != '0' || (iVar13 == 0)))) {
          *(int *)(unaff_EBP + -0x44) = *(int *)(unaff_EBP + -0x44) + -1;
          **(undefined1 **)(unaff_EBP + -0x44) = 0x30;
          iVar13 = iVar13 + 1;
          goto LAB_005d08f5;
        }
        goto LAB_005d08f8;
      }
      if (bVar15 != 0x6e) {
        if (bVar15 == 0x6f) {
          *(undefined4 *)(unaff_EBP + -0x48) = 8;
          if ((*(byte *)(unaff_EBP + -0x3c) & 0x80) != 0) {
            *(byte *)(unaff_EBP + -0x3b) = *(byte *)(unaff_EBP + -0x3b) | 2;
          }
          goto LAB_005d05d1;
        }
        if (bVar15 == 0x70) {
          *(undefined4 *)(unaff_EBP + -0x40) = 8;
          goto LAB_005d079e;
        }
        if (bVar15 == 0x73) {
LAB_005d0503:
          iVar13 = *(int *)(unaff_EBP + -0x40);
          if (iVar13 == -1) {
            iVar13 = 0x7fffffff;
          }
          *(int *)(unaff_EBP + 0x1e4) = *(int *)(unaff_EBP + 0x1e4) + 4;
          iVar11 = *(int *)(*(int *)(unaff_EBP + 0x1e4) + -4);
          *(int *)(unaff_EBP + -0x44) = iVar11;
          if ((*(ushort *)(unaff_EBP + -0x3c) & 0x810) == 0) {
            if (iVar11 == 0) {
              *(undefined **)(unaff_EBP + -0x44) = PTR_s__null__00703620;
            }
            for (pcVar9 = *(char **)(unaff_EBP + -0x44);
                (iVar13 != 0 && (iVar13 = iVar13 + -1, *pcVar9 != '\0')); pcVar9 = pcVar9 + 1) {
            }
            iVar13 = (int)pcVar9 - *(int *)(unaff_EBP + -0x44);
          }
          else {
            if (iVar11 == 0) {
              *(undefined **)(unaff_EBP + -0x44) = PTR_DAT_00703624;
            }
            psVar8 = *(short **)(unaff_EBP + -0x44);
            *(undefined4 *)(unaff_EBP + -0x5c) = 1;
            for (; (iVar13 != 0 && (iVar13 = iVar13 + -1, *psVar8 != 0)); psVar8 = psVar8 + 1) {
            }
            iVar13 = (int)psVar8 - *(int *)(unaff_EBP + -0x44) >> 1;
          }
          goto LAB_005d08f5;
        }
        if (bVar15 != 0x75) {
          if (bVar15 != 0x78) goto LAB_005d08f8;
          *(undefined4 *)(unaff_EBP + -0x68) = 0x27;
          goto LAB_005d07a1;
        }
        goto LAB_005d05ca;
      }
      *(int *)(unaff_EBP + 0x1e4) = *(int *)(unaff_EBP + 0x1e4) + 4;
      puVar4 = *(undefined4 **)(*(int *)(unaff_EBP + 0x1e4) + -4);
      if ((*(byte *)(unaff_EBP + -0x3c) & 0x20) == 0) {
        *puVar4 = *(undefined4 *)(unaff_EBP + -0x4c);
      }
      else {
        *(undefined2 *)puVar4 = *(undefined2 *)(unaff_EBP + -0x4c);
      }
      *(undefined4 *)(unaff_EBP + -100) = 1;
    }
    if (*(int *)(unaff_EBP + -0x60) != 0) {
      _free(*(void **)(unaff_EBP + -0x60));
      *(undefined4 *)(unaff_EBP + -0x60) = 0;
    }
  }
  uVar12 = FUN_0040aec5();
  return uVar12;
}

