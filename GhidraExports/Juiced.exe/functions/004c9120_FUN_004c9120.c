// FUN_004c9120 at 004c9120

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004c9120(int param_1,int param_2)

{
  float fVar1;
  char cVar2;
  uint *puVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  char *pcVar12;
  int iVar13;
  uint *puVar14;
  int *piVar15;
  undefined4 *puVar16;
  uint uVar17;
  float10 fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int *piVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined **ppuVar27;
  undefined4 uVar28;
  undefined2 *puStack_24;
  undefined2 *puStack_20;
  int iStack_1c;
  
  iVar4 = SUB_0075dc74;
  iVar7 = *(int *)(SUB_0075dc74 + 0x80);
  puVar3 = *(uint **)(iVar7 + 0x30);
  iVar9 = *(int *)(iVar7 + 4);
  iVar13 = *(int *)(param_2 + 0x88);
  iVar6 = FUN_004a6420();
  if (*(int *)(param_1 + 100) != 0) {
    FUN_004a3c00(iVar7,param_2);
    return 1;
  }
  _DAT_0079d824 = *(float *)(*(int *)(iVar4 + 4) + 0x1c) + _DAT_0079d824;
  if (1.0 < _DAT_0079d824) {
    _DAT_0079d824 = _DAT_0079d824 - 1.0;
  }
  if (_DAT_0079d824 <= 0.75) {
    iVar7 = 0;
    if (0 < *(int *)(param_1 + 0x58)) {
      piVar15 = (int *)(param_1 + 0x40);
      do {
        iVar7 = iVar7 + 1;
        *(undefined4 *)(*piVar15 + 0x58) = 0;
        piVar15 = piVar15 + 1;
      } while (iVar7 < *(int *)(param_1 + 0x58));
    }
  }
  else {
    iVar7 = 0;
    if (0 < *(int *)(param_1 + 0x58)) {
      piVar15 = (int *)(param_1 + 0x40);
      do {
        iVar7 = iVar7 + 1;
        *(undefined4 *)(*piVar15 + 0x58) = 1;
        piVar15 = piVar15 + 1;
      } while (iVar7 < *(int *)(param_1 + 0x58));
    }
  }
  piVar15 = (int *)(param_1 + 0xc);
  bVar5 = true;
  iVar7 = 6;
  do {
    iVar4 = *piVar15;
    if (iVar4 != 0) {
      if ((*(int *)(iVar4 + 0x40) != 0) || (*(int *)(iVar4 + 0x3c) != 0)) {
        bVar5 = false;
      }
      FUN_00459d90();
    }
    piVar15 = piVar15 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  if (DAT_00727c48 == 0) {
    if (!bVar5) {
      return 1;
    }
    iVar7 = *(int *)(param_2 + 0x40);
    iVar4 = *(int *)(iVar7 + 0x30);
    if (iVar4 != 0) {
      if (*(int **)(iVar4 + 0xa0) != (int *)0x0) {
        (**(code **)(**(int **)(iVar4 + 0xa0) + 0xc))(iVar4);
      }
      FUN_005a6bb0();
      *(undefined4 *)(iVar7 + 0x30) = 0;
    }
    DAT_00727c48 = 1;
  }
  if (!bVar5) {
    return 1;
  }
  thunk_FUN_010680c0();
  piVar15 = (int *)(param_1 + 0x60);
  if (*piVar15 == 1) {
    if (**(int **)(*(int *)(SUB_0075dc74 + 0x80) + 4) == 0) {
      *(undefined4 *)(*(int *)(DAT_00727c20 + 4) + 0x630) = 1;
      FUN_004b84b0();
      puVar16 = (undefined4 *)(DAT_00727c20 + 0x30);
      FUN_004ba7e0();
      FUN_004b9d60(*puVar16);
      iVar7 = FUN_004a6420();
      *(undefined1 *)(iVar7 + 0x1d + *(char *)(iVar7 + 0x55) * 0x38) = 1;
      *(undefined1 *)(iVar7 + 1) = 1;
      iVar7 = DAT_00727c20;
      **(undefined4 **)(DAT_00727c20 + 0x6c) = 0;
      puVar16 = *(undefined4 **)(iVar7 + 0x6c);
      puVar16[0x17] = 0;
      puVar16[0x18] = 0;
      puVar16[0x19] = 0;
      puVar16[0x1a] = 0;
      puVar16[0x1b] = 0;
      puVar16[0x1c] = 0;
      puVar16[0x1d] = 0;
      puVar16[0x1e] = 0;
      puVar16[0x1f] = 0;
      puVar16[0x20] = 0;
      *puVar16 = 0;
      puVar16[1] = 0;
      puVar16[3] = 0;
      puVar16[6] = 0;
      FUN_005a86c0("CLICK",0x3f800000);
      iVar7 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar7 + 0xbc) == 0) {
        pcVar8 = "CMSCalendar";
        *(undefined4 *)(iVar7 + 0xbc) = 1;
        do {
          cVar2 = *pcVar8;
          pcVar8[iVar7 + -0x6f3ee8] = cVar2;
          pcVar8 = pcVar8 + 1;
        } while (cVar2 != '\0');
        return 1;
      }
      return 1;
    }
    iVar7 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar7 + 0xbc) == 0) {
      pcVar8 = "menu";
      *(undefined4 *)(iVar7 + 0xbc) = 1;
      do {
        cVar2 = *pcVar8;
        pcVar8[iVar7 + -0x6ee2bc] = cVar2;
        pcVar8 = pcVar8 + 1;
      } while (cVar2 != '\0');
      return 1;
    }
    return 1;
  }
  if (iVar13 != 0xc) {
    if (iVar13 == 6) {
      FUN_005a86c0("CLICK",0x3f800000);
      thunk_FUN_010615a0(param_2,1);
    }
    else if (iVar13 == 5) {
      FUN_005a86c0("CLICK",0x3f800000);
      pcVar8 = (char *)(*(int *)(param_2 + 0x7c) + 0x38);
      iVar7 = FUN_005cbe06(pcVar8,&PTR_DAT_006f45d4);
      if (iVar7 == 0) {
        piVar15 = *(int **)(param_2 + 0x5c);
        if (piVar15 != *(int **)(param_2 + 0x60)) {
          do {
            iVar7 = *piVar15;
            iVar9 = FUN_005cbe06(iVar7 + 0x38,&DAT_006f45d8);
            if (iVar9 == 0) {
              *(undefined4 *)(iVar7 + 0x58) = 1;
            }
            piVar15 = piVar15 + 1;
          } while (piVar15 != *(int **)(param_2 + 0x60));
        }
        piVar15 = *(int **)(param_2 + 0x5c);
        if (piVar15 != *(int **)(param_2 + 0x60)) {
          do {
            iVar7 = *piVar15;
            iVar9 = FUN_005cbe06(iVar7 + 0x38,&PTR_DAT_006f45d4);
            if (iVar9 == 0) {
              *(undefined4 *)(iVar7 + 0x58) = 1;
            }
            piVar15 = piVar15 + 1;
          } while (piVar15 != *(int **)(param_2 + 0x60));
        }
        iVar7 = FUN_005a9910("back_text");
        FUN_005b2390();
        iVar7 = *(int *)(iVar7 + 0x108);
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
          *(undefined4 *)(iVar7 + 0x18) = 1;
          *(undefined4 *)(iVar7 + 0x1c) = 0;
          *(undefined4 *)(iVar7 + 0x20) = 0;
          *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
        }
        ppuVar27 = (undefined **)&DAT_006eff80;
        goto LAB_004c97db;
      }
      iVar7 = FUN_005cbe06(pcVar8,&DAT_006f45d8);
      if (iVar7 == 0) {
        piVar15 = *(int **)(DAT_00727c20 + 0x6c);
        if ((*(int *)(iVar9 + 0x614) != 0) && (*(char *)(iVar6 + 3) != '\0')) {
          uVar17 = 0;
          uVar10 = 0;
          if (*puVar3 != 0) {
            puVar14 = puVar3 + 4;
            do {
              uVar17 = *puVar14;
              if (uVar17 != 0) break;
              uVar10 = uVar10 + 1;
              puVar14 = puVar14 + 0x19;
            } while (uVar10 < *puVar3);
          }
          piVar15[6] = 1;
          *piVar15 = 1;
          piVar15[2] = uVar17;
          piVar15[4] = 1;
          piVar15[5] = 0xd;
          FUN_004b17b0(uVar17);
          piVar15[uVar17 + 0x17] = 1;
          piVar15[3] = 0;
          iVar7 = *(int *)(param_2 + 0x40);
          if (*(int *)(iVar7 + 0xbc) == 0) {
            pcVar8 = "careerload";
            *(undefined4 *)(iVar7 + 0xbc) = 1;
            do {
              cVar2 = *pcVar8;
              pcVar8[iVar7 + -0x6ef39c] = cVar2;
              pcVar8 = pcVar8 + 1;
            } while (cVar2 != '\0');
          }
          *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0xa4) = 2;
        }
        if ((((*(int *)(iVar9 + 0x614) == 0) || (*piVar15 != 0)) || (piVar15[0x20] != 0)) ||
           ((fVar18 = (float10)FUN_00407ae0(), (float10)0.333 <= fVar18 ||
            (*(char *)(iVar6 + 2) != '\0')))) {
          thunk_FUN_0042014c();
          iVar7 = SUB_0075dc74;
          if (*(float *)(iVar9 + 0x62c) <= 0.0) {
            FUN_004a3c00(*(undefined4 *)(SUB_0075dc74 + 0x80),param_2);
          }
          else {
            *(undefined4 *)(param_1 + 100) = 1;
            iVar7 = (**(code **)(**(int **)(iVar7 + 100) + 0x24))();
            if ((iVar7 != 0) && (iVar7 = *(int *)(param_2 + 0x40), *(int *)(iVar7 + 0xbc) == 0)) {
              pcVar8 = "autosave";
              *(undefined4 *)(iVar7 + 0xbc) = 5;
              do {
                cVar2 = *pcVar8;
                pcVar8[iVar7 + -0x6ee92c] = cVar2;
                pcVar8 = pcVar8 + 1;
              } while (cVar2 != '\0');
            }
          }
        }
        else {
          iVar7 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
          iVar9 = 0;
          do {
            uVar17 = *puVar3;
            uVar10 = _rand();
            iVar13 = SUB_0075dc74;
            uVar17 = puVar3[(uVar10 % uVar17) * 0x19 + 4];
            if (((uVar17 != 0) &&
                (iVar4 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + uVar17 * 4),
                piVar15[uVar17 + 0x17] == 0)) &&
               ((*(int *)(iVar4 + 0x58) != 0 &&
                (fVar1 = *(float *)(iVar4 + 0x334), fVar1 + fVar1 < (float)*(int *)(iVar7 + 0xc)))))
            {
              thunk_FUN_01059be0(0);
              iVar7 = *(int *)(param_2 + 0x40);
              if (*(int *)(iVar7 + 0xbc) == 0) {
                pcVar8 = "careerload";
                *(undefined4 *)(iVar7 + 0xbc) = 1;
                do {
                  cVar2 = *pcVar8;
                  pcVar8[iVar7 + -0x6ef39c] = cVar2;
                  pcVar8 = pcVar8 + 1;
                } while (cVar2 != '\0');
              }
              *(undefined4 *)(*(int *)(iVar13 + 0x80) + 0xa4) = 2;
              goto LAB_004c9bf2;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < 10);
          FUN_004a3c00(*(undefined4 *)(SUB_0075dc74 + 0x80),param_2);
          thunk_FUN_0042014c();
        }
      }
      else if (**(int **)(*(int *)(SUB_0075dc74 + 0x80) + 4) == 0) {
        if (*(int *)(iVar9 + 0x61c) != 0) {
          lVar11 = _atol(pcVar8);
          DAT_007211ac = lVar11 + -1;
          if ((puVar3[DAT_007211ac * 0x19 + 5] == 0) &&
             (puVar3[puVar3[DAT_007211ac * 0x19 + 4] * 5 + 0x9d] == 0)) {
            iVar7 = *(int *)(param_2 + 0x40);
            if (*(int *)(iVar7 + 0xbc) == 0) {
              pcVar12 = "CMSBet";
              *(undefined4 *)(iVar7 + 0xbc) = 5;
              do {
                cVar2 = *pcVar12;
                pcVar12[iVar7 + -0x6f450c] = cVar2;
                pcVar12 = pcVar12 + 1;
              } while (cVar2 != '\0');
            }
          }
          else {
            FUN_005a86c0(&DAT_006f3ed8,0x3f800000);
          }
        }
        if (((*(int *)(iVar9 + 0x614) != 0) && (*(char *)(iVar6 + 2) == '\0')) &&
           (*(char *)(iVar6 + 3) == '\0')) {
          iVar7 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x6c);
          lVar11 = _atol(pcVar8);
          if ((((*(int *)(iVar7 + 0x80) == 0) && (puVar3[(lVar11 + -1) * 0x19 + 5] == 0)) &&
              ((puVar3[(lVar11 + -1) * 0x19 + 4] != 0 &&
               ((*(int *)(iVar7 + 0x5c + puVar3[(lVar11 + -1) * 0x19 + 4] * 4) == 0 &&
                (iVar13 = FUN_0042e570(), iVar13 == 0)))))) &&
             (thunk_FUN_01059be0(1), *(int *)(iVar7 + 0x38) < *(int *)(iVar9 + 0xc))) {
            iVar7 = *(int *)(param_2 + 0x40);
            if (*(int *)(iVar7 + 0xbc) == 0) {
              pcVar8 = "careerload";
              *(undefined4 *)(iVar7 + 0xbc) = 1;
              do {
                cVar2 = *pcVar8;
                pcVar8[iVar7 + -0x6ef39c] = cVar2;
                pcVar8 = pcVar8 + 1;
              } while (cVar2 != '\0');
            }
            *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0xa4) = 2;
          }
        }
      }
    }
LAB_004c9bf2:
    if (*(int *)(param_2 + 0x7c) == 0) {
      _DAT_00724608 = _DAT_00724608 - _DAT_0072460c * *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
      if (_DAT_00724608 < -1.0) {
        _DAT_00724608 = 1.0;
      }
      if (*(int *)(param_1 + 0x5c) != 0) {
        *(undefined4 *)(param_1 + 0x5c) = 0;
        FUN_004c9d30(param_1,param_2);
      }
      return 1;
    }
    _atol((char *)(*(int *)(param_2 + 0x7c) + 0x38));
    uVar23 = FUN_00406a25();
    return uVar23;
  }
  if (*(int *)(param_2 + 0x7c) != 0) {
    iVar7 = *(int *)(param_2 + 0x7c) + 0x38;
    iVar9 = FUN_005cbe06(iVar7,&PTR_DAT_006f45d4);
    if ((iVar9 == 0) || (iVar7 = FUN_005cbe06(iVar7,&DAT_006f45d8), iVar7 == 0)) {
      if (**(int **)(*(int *)(SUB_0075dc74 + 0x80) + 4) == 0) {
        FUN_005a86c0("CLICK",0x3f800000);
        FUN_004094b0();
        if ((*(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0x614) == 0) &&
           ((*(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0x61c) == 0 ||
            (iVar7 = thunk_FUN_01063c80(), iVar7 == 0)))) {
                    /* WARNING: Subroutine does not return */
          FUN_004093f0();
        }
        FUN_0042e410();
        uVar28 = 0;
        uVar26 = 1;
        uVar25 = 0;
        uVar24 = 0;
        uVar23 = 0;
        if (iStack_1c == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        uVar19 = 0;
        uVar20 = 0;
        if (iStack_1c == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        uVar21 = 0;
        iVar7 = iStack_1c;
        piVar22 = piVar15;
        FUN_00429820(puStack_24,puStack_20);
        FUN_005a7f40(1,uVar19,uVar20,iVar7,uVar21,piVar22,uVar23,uVar24,uVar25,uVar26,uVar28);
        if (puStack_24 != (undefined2 *)0x0) {
          FUN_0059ade0();
        }
      }
      if (**(int **)(*(int *)(SUB_0075dc74 + 0x80) + 4) != 0) {
        FUN_004094b0();
        if (puStack_24 != puStack_20) {
          *puStack_24 = 0;
          puStack_20 = puStack_24;
        }
        FUN_0042e410();
        FUN_0040abc0();
        FUN_0042e410();
        uVar28 = 0;
        uVar26 = 1;
        uVar25 = 0;
        uVar24 = 0;
        uVar23 = 0;
        if (iStack_1c == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        uVar19 = 0;
        uVar20 = 0;
        if (iStack_1c == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        uVar21 = 0;
        FUN_00429820(puStack_24,puStack_20);
        FUN_005a7f40(1,uVar19,uVar20,iStack_1c,uVar21,piVar15,uVar23,uVar24,uVar25,uVar26,uVar28);
        if (puStack_24 != (undefined2 *)0x0) {
          FUN_0059ade0();
        }
      }
      goto LAB_004c9bf2;
    }
  }
  FUN_005a9a30(param_2,&DAT_006f45d8,0);
  FUN_005a9a30(param_2,&PTR_DAT_006f45d4,0);
  iVar7 = FUN_005a9910("back_text");
  FUN_005b2390();
  iVar7 = *(int *)(iVar7 + 0x108);
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
    *(undefined4 *)(iVar7 + 0x18) = 1;
    *(undefined4 *)(iVar7 + 0x1c) = 0;
    *(undefined4 *)(iVar7 + 0x20) = 0;
    *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
  }
  FUN_005a86c0("CLICK",0x3f800000);
  ppuVar27 = &PTR_DAT_006f45d4;
LAB_004c97db:
  FUN_005a98c0(ppuVar27);
  FUN_005a9870();
  return 1;
}

