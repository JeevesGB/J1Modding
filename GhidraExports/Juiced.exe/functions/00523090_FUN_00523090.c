// FUN_00523090 at 00523090

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00523090(undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 uVar10;
  char *pcVar11;
  uint uVar12;
  char *unaff_ESI;
  int unaff_EDI;
  uint uVar13;
  bool bVar14;
  float10 fVar15;
  int *unaff_retaddr;
  size_t _Count;
  float *pfVar16;
  char *pcStack_a4c;
  float fVar17;
  int aiStack_a3c [3];
  int *piStack_a30;
  float fStack_a2c;
  float fStack_a28;
  float fStack_a24;
  int iStack_a18;
  undefined4 *local_a10;
  undefined1 local_a0c [1020];
  undefined4 uStack_610;
  undefined4 local_60c [64];
  float afStack_50c [320];
  int *piStack_c;
  int *piStack_8;
  int *local_4;
  
  local_4 = DAT_0070374c;
  local_a10 = param_1;
  piVar4 = (int *)(*(int *)(param_1[1] + 4) + 8 + (int)param_1);
  *piVar4 = *piVar4 + 1;
  pcStack_a4c = (char *)0x400;
  local_60c[0] = 0;
  uStack_610 = (**(code **)*param_1)(local_a0c);
  iVar3 = FUN_00522ed0(&stack0xfffff5bc);
  if ((iVar3 == 0) || (iVar3 = FUN_005cbe06(aiStack_a3c[0],"Material Program"), iVar3 != 0)) {
    iVar3 = *(int *)(*(int *)(iStack_a18 + 4) + 4);
    piVar4 = (int *)(iVar3 + 8 + iStack_a18);
    *piVar4 = *piVar4 + -1;
    puVar8 = (undefined4 *)(iVar3 + 4 + iStack_a18);
    uVar12 = puVar8[1];
    if (((uVar12 & 0xfffffff) == 0) || ((uVar12 & 0x40000000) != 0)) {
      if ((int)uVar12 < 0) {
        (**(code **)*puVar8)(0);
        return 0;
      }
      (**(code **)*puVar8)(1);
    }
    return 0;
  }
  cVar2 = *unaff_ESI;
  pcVar11 = unaff_ESI;
  while (((cVar2 != '\n' && (*pcVar11 != '\r')) && (*pcVar11 != '\0'))) {
    pcVar11 = pcVar11 + 1;
    cVar2 = *pcVar11;
  }
  *pcVar11 = '\0';
  pcVar11 = unaff_ESI;
  do {
    cVar2 = *pcVar11;
    pcVar11[(int)local_60c - (int)unaff_ESI] = cVar2;
    pcVar11 = pcVar11 + 1;
  } while (cVar2 != '\0');
  iVar3 = FUN_00525210();
  piVar4 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3);
  *piVar4 = *piVar4 + 1;
  piVar4 = (int *)FUN_00525210();
  piStack_a30 = piVar4;
  uVar5 = (**(code **)*piVar4)();
  uVar12 = 0xffffffff;
  uVar13 = 0;
  if (uVar5 != 0) {
    do {
      iVar3 = (**(code **)(*piVar4 + 4))(uVar13);
      iVar3 = FUN_005cbe06(&uStack_610,*(undefined4 *)(iVar3 + 4));
      if (iVar3 == 0) {
        uVar12 = uVar13;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar5);
    if (uVar12 != 0xffffffff) {
      iVar3 = FUN_00522ca0(uVar12);
      if (iVar3 == 0) {
        FUN_00401580();
        FUN_00522d70();
      }
      else {
        iVar3 = FUN_00522ed0(&stack0xfffff5bc);
        while (iVar3 != 0) {
          uVar12 = 0xffffffff;
          uVar5 = 0;
          iVar3 = (**(code **)(**(int **)(*unaff_retaddr + 8) + 4))
                            (*(undefined4 *)(*unaff_retaddr + 4));
          if (*(int *)(iVar3 + 0xc) == 0) {
LAB_00523376:
            aiStack_a3c[0] = 0;
            iVar3 = (**(code **)(**(int **)(*local_4 + 8) + 4))(*(undefined4 *)(*local_4 + 4));
            if (*(int *)(iVar3 + 0x14) != 0) {
              fVar17 = 0.0;
              piVar4 = unaff_retaddr;
              pcVar11 = unaff_ESI;
              do {
                iVar3 = *piVar4;
                (**(code **)(**(int **)(iVar3 + 8) + 4))(*(undefined4 *)(iVar3 + 4));
                iVar3 = (**(code **)(**(int **)(iVar3 + 8) + 4))(*(undefined4 *)(iVar3 + 4));
                iVar3 = FUN_005cbe06(unaff_ESI,
                                     *(undefined4 *)(*(int *)(iVar3 + 0x18) + 4 + unaff_EDI));
                if (iVar3 == 0) {
                  cVar2 = *pcVar11;
                  pcVar7 = pcVar11;
                  while (((cVar2 != '\n' && (*pcVar7 != '\r')) && (*pcVar7 != '\0'))) {
                    pcVar7 = pcVar7 + 1;
                    cVar2 = *pcVar7;
                  }
                  *pcVar7 = '\0';
                  pcVar7 = _strrchr(pcVar11,0x5c);
                  if ((pcVar7 != (char *)0x0) ||
                     (pcVar7 = _strrchr(pcVar11,0x2f), pcVar9 = pcVar11, pcVar7 != (char *)0x0)) {
                    pcVar9 = pcVar7 + 1;
                  }
                  iVar3 = FUN_005cbe06(pcVar9,"(null)");
                  if (iVar3 != 0) {
                    pcVar7 = pcVar9;
                    do {
                      cVar2 = *pcVar7;
                      pcVar7 = pcVar7 + 1;
                    } while (cVar2 != '\0');
                    fStack_a24 = (float)((int)pcVar7 - (int)(pcVar9 + 1));
                    if (fStack_a24 != 0.0) {
                      pcVar11 = pcVar9;
                      do {
                        cVar2 = *pcVar11;
                        pcVar11 = pcVar11 + 1;
                      } while (cVar2 != '\0');
                      puVar8 = (undefined4 *)FUN_0059b110(aiStack_a3c);
                      bVar14 = DAT_0075e73c != 0;
                      if (bVar14) {
                        EnterCriticalSection(DAT_0079d2b8);
                      }
                      pcVar11 = (char *)(**(code **)(*(int *)*puVar8 + 4))
                                                  (pcVar11 + (1 - (int)(pcVar9 + 1)),8);
                      if (pcVar11 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                        __break();
                      }
                      if (bVar14) {
                        LeaveCriticalSection(DAT_0079d2b8);
                      }
                      if (aiStack_a3c[0] != 0) {
                        FUN_00401420();
                        aiStack_a3c[0] = 0;
                      }
                      iVar3 = (int)pcVar11 - (int)pcVar9;
                      do {
                        cVar2 = *pcVar9;
                        pcVar9[iVar3] = cVar2;
                        pcVar9 = pcVar9 + 1;
                      } while (cVar2 != '\0');
                      pcVar7 = _strrchr(pcVar11,0x2e);
                      if (pcVar7 != (char *)0x0) {
                        *pcVar7 = '\0';
                      }
                      FUN_00522870(fVar17,pcVar11);
                      FUN_0059ade0();
                      piVar4 = piStack_8;
                      pcVar11 = pcStack_a4c;
                    }
                  }
                }
                unaff_EDI = unaff_EDI + 0xc;
                fVar17 = (float)((int)fVar17 + 1);
                iVar3 = (**(code **)(**(int **)(*piVar4 + 8) + 4))(*(undefined4 *)(*piVar4 + 4));
              } while ((uint)fVar17 < (uint)*(float *)(iVar3 + 0x14));
            }
          }
          else {
            iVar3 = 0;
            do {
              iVar6 = *local_4;
              (**(code **)(**(int **)(iVar6 + 8) + 4))(*(undefined4 *)(iVar6 + 4));
              iVar6 = (**(code **)(**(int **)(iVar6 + 8) + 4))(*(undefined4 *)(iVar6 + 4));
              iVar6 = FUN_005cbe06(unaff_EDI,*(undefined4 *)(*(int *)(iVar6 + 0x10) + 8 + iVar3));
              if (iVar6 == 0) {
                uVar12 = uVar5;
              }
              uVar5 = uVar5 + 1;
              iVar3 = iVar3 + 0x10;
              iVar6 = (**(code **)(**(int **)(*piStack_c + 8) + 4))(*(undefined4 *)(*piStack_c + 4))
              ;
            } while (uVar5 < *(uint *)(iVar6 + 0xc));
            if (uVar12 == 0xffffffff) goto LAB_00523376;
            iVar3 = *local_4;
            (**(code **)(**(int **)(iVar3 + 8) + 4))(*(undefined4 *)(iVar3 + 4));
            iVar3 = (**(code **)(**(int **)(iVar3 + 8) + 4))(*(undefined4 *)(iVar3 + 4));
            switch(*(undefined4 *)(*(int *)(iVar3 + 0x10) + 4 + uVar12 * 0x10)) {
            case 1:
              FUN_00522f70();
              pfVar16 = (float *)&stack0xfffff5c0;
              break;
            case 2:
            case 3:
              FUN_00522fb0();
              pfVar16 = (float *)&stack0xfffff5c0;
              break;
            case 4:
              FUN_00522ff0();
              pfVar16 = (float *)&stack0xfffff5c0;
              break;
            case 5:
              FUN_00522f70();
              FUN_00523050();
              FUN_00522f70();
              unaff_ESI = (char *)FUN_00523050();
              FUN_00522f70();
              pfVar16 = (float *)&stack0xfffff5c0;
              break;
            case 6:
              fVar15 = (float10)FUN_00522fb0();
              fStack_a2c = (float)fVar15;
              FUN_00523050();
              fVar15 = (float10)FUN_00522fb0();
              fStack_a28 = (float)fVar15;
              FUN_00523050();
              fVar15 = (float10)FUN_00522fb0();
              fStack_a24 = (float)fVar15;
              unaff_ESI = (char *)FUN_00523050();
              pfVar16 = &fStack_a2c;
              break;
            case 7:
              _Count = 0xff;
              pcVar11 = (char *)FUN_00523030();
              _strncpy((char *)afStack_50c,pcVar11,_Count);
              pfVar16 = afStack_50c;
              break;
            default:
              goto switchD_00523589_default;
            }
            FUN_00522820(pfVar16);
          }
switchD_00523589_default:
          iVar3 = FUN_00522ed0(&stack0xfffff5bc);
        }
        puVar8 = (undefined4 *)(*(int *)(piStack_a30[1] + 4) + 4 + (int)piStack_a30);
        puVar8[1] = puVar8[1] + -1;
        uVar12 = puVar8[1];
        if (((uVar12 & 0xfffffff) == 0) || ((uVar12 & 0x40000000) != 0)) {
          if ((int)uVar12 < 0) {
            (**(code **)*puVar8)(0);
          }
          else {
            (**(code **)*puVar8)(1);
          }
        }
        iVar3 = *(int *)(*(int *)(iStack_a18 + 4) + 4);
        piVar4 = (int *)(iVar3 + 8 + iStack_a18);
        *piVar4 = *piVar4 + -1;
        puVar8 = (undefined4 *)(iVar3 + 4 + iStack_a18);
        uVar12 = puVar8[1];
        if (((uVar12 & 0xfffffff) == 0) || ((uVar12 & 0x40000000) != 0)) {
          if ((int)uVar12 < 0) {
            (**(code **)*puVar8)(0);
          }
          else {
            (**(code **)*puVar8)(1);
          }
        }
      }
      goto code_r0x0052372e;
    }
  }
  iVar3 = *(int *)(piVar4[1] + 4);
  piVar1 = (int *)(iVar3 + 8 + (int)piVar4);
  *piVar1 = *piVar1 + -1;
  puVar8 = (undefined4 *)(iVar3 + 4 + (int)piVar4);
  uVar12 = puVar8[1];
  if (((uVar12 & 0xfffffff) == 0) || ((uVar12 & 0x40000000) != 0)) {
    if ((int)uVar12 < 0) {
      (**(code **)*puVar8)(0);
    }
    else {
      (**(code **)*puVar8)(1);
    }
  }
  iVar3 = *(int *)(*(int *)(iStack_a18 + 4) + 4);
  piVar4 = (int *)(iVar3 + 8 + iStack_a18);
  *piVar4 = *piVar4 + -1;
  puVar8 = (undefined4 *)(iVar3 + 4 + iStack_a18);
  uVar12 = puVar8[1];
  if (((uVar12 & 0xfffffff) == 0) || ((uVar12 & 0x40000000) != 0)) {
    if ((int)uVar12 < 0) {
      (**(code **)*puVar8)(0);
    }
    else {
      (**(code **)*puVar8)(1);
    }
  }
code_r0x0052372e:
  uVar10 = FUN_004201e4();
  return uVar10;
}

