// FUN_0041e1a0 at 0041e1a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041e1a0(int *param_1,float param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  float10 fVar16;
  float10 fVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  float fVar20;
  float fStack_2c;
  int iStack_28;
  float fStack_24;
  float fStack_20;
  
  if (param_1[2] == 0) {
    return;
  }
  iVar3 = *(int *)(SUB_0075dc74 + 0x34);
  if (DAT_0075df6c == 0) {
    uVar19 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0x60);
LAB_0041e1e7:
    FUN_004aa9f0(uVar19);
  }
  else if (DAT_0075df7c == 0) {
    uVar19 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0x60);
    goto LAB_0041e1e7;
  }
  if (*(int *)(iVar3 + 0x20) != 0) {
    iVar3 = *(int *)(SUB_0075dc74 + 4);
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0;
    iVar3 = param_1[2];
    *(undefined4 *)(iVar3 + 0x10c) = 0;
    *(undefined4 *)(iVar3 + 0x110) = 0;
    return;
  }
  if (DAT_0076799c != 0) {
    return;
  }
  bVar15 = false;
  if (((param_1[1] == 0) || (*(int *)(param_1[1] + 8) != 0)) ||
     (10.0 <= *(float *)(*(int *)(*(int *)(iVar3 + 0x10) + 0x1c) + 0x38))) goto LAB_0041f5c0;
  bVar15 = *(int *)(*(int *)(SUB_0075dc74 + 100) + 0x78) != 0;
  iVar10 = *param_1;
  iVar6 = FUN_004015d0();
  fVar8 = (float)iVar6;
  if (iVar6 < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  iVar6 = param_1[1];
  if (fVar8 <= 0.2) {
    if (*(int *)(iVar6 + 0x4c0) != 0) {
      (**(code **)(**(int **)(iVar6 + 0x4c0) + 0x2c))(_DAT_00716964);
      (**(code **)(**(int **)(iVar6 + 0x4c0) + 8))();
    }
  }
  else if (*(int *)(iVar6 + 0x4c0) != 0) {
    (**(code **)(**(int **)(iVar6 + 0x4c0) + 0x2c))(_DAT_00716964);
    (**(code **)(**(int **)(iVar6 + 0x4c0) + 4))();
  }
  fVar16 = (float10)FUN_00401640();
  if (fVar16 <= (float10)0.2) {
    *(undefined4 *)(*(int *)(param_1[1] + 0x168) + 0x344) = 0;
  }
  else {
    fVar16 = (float10)FUN_00401640();
    *(float *)(*(int *)(param_1[1] + 0x168) + 0x344) = (float)(fVar16 * fVar16);
  }
  fVar16 = (float10)FUN_00401640();
  if (fVar16 <= (float10)0.2) {
    *(undefined4 *)(*(int *)(param_1[1] + 0x168) + 0x34c) = 0;
  }
  else {
    fVar16 = (float10)FUN_00401640();
    *(float *)(*(int *)(param_1[1] + 0x168) + 0x34c) = (float)(fVar16 * fVar16 * fVar16);
  }
  fVar16 = (float10)FUN_00401640();
  fStack_2c = (float)fVar16;
  thunk_FUN_01060c10();
  fVar16 = (float10)FUN_00407c50();
  if (bVar15) {
    if (DAT_0075e76c == 0) {
      if (*(int *)(*(int *)(SUB_0075dc74 + 100) + 0xac + iVar10 * 4) == 0) goto LAB_0041e4e4;
      if (fStack_2c != 0.0) {
        if (0.0 <= fStack_2c) {
          fVar16 = (float10)FUN_006b1240();
        }
        else {
          fVar16 = (float10)FUN_006b1240();
          fVar16 = -fVar16;
        }
        fStack_2c = (float)fVar16;
      }
      FUN_00407ec0(0xbf800000,0x3f800000);
      fStack_20 = fStack_2c;
    }
    else {
      fStack_20 = (*(float *)(*(int *)(SUB_0075dc74 + 100) + 0xc4 + iVar10 * 4) + 1.0) * fStack_2c;
    }
    FUN_00407ec0(0xbf800000,0x3f800000);
  }
  else {
LAB_0041e4e4:
    if (fStack_2c != 0.0) {
      if (0.0 <= fStack_2c) {
        fVar17 = (float10)FUN_006b1240();
      }
      else {
        fVar17 = (float10)FUN_006b1240();
        fVar17 = -fVar17;
      }
      fStack_2c = (float)fVar17;
    }
    FUN_00407ec0(0xbf800000,0x3f800000);
    fVar8 = (float)fVar16 * 2.235;
    if (140.0 <= fVar8) {
      fVar8 = 140.0;
    }
    fStack_20 = ((1.0 - fVar8 * 0.007142857) * 0.75 + 0.25) * fStack_2c;
  }
  fVar16 = (float10)fStack_20 - (float10)(float)param_1[0xb];
  if ((float10)fStack_2c * fVar16 <= (float10)0.0) {
    fStack_24 = (float)param_1[0x15] * 3.0;
  }
  else {
    fStack_24 = (float)param_1[0x15];
  }
  if (bVar15) {
    fStack_24 = 3000.0;
  }
  if ((float10)fStack_24 * (float10)param_2 < ABS(fVar16)) {
    fVar16 = (float10)FUN_00407890((float)fVar16);
    fVar16 = fVar16 * (float10)fStack_24 * (float10)param_2;
  }
  fVar8 = (float)param_1[0xb];
  param_1[0xb] = (int)(float)(fVar16 + (float10)fVar8);
  if ((float10)fStack_20 * (fVar16 + (float10)fVar8) < (float10)0.0) {
    param_1[0xb] = 0;
  }
  FUN_00420380(*(float *)(*(int *)(*(int *)(param_1[1] + 0x168) + 200) + 0x154) *
               (float)param_1[0x13] * (float)param_1[0xb]);
  iVar6 = param_1[1];
  if (*(int *)(*(int *)(*(int *)(iVar6 + 0x430) + 0x8c) + 100) != 0) {
    fVar8 = *(float *)(*(int *)(iVar6 + 0x168) + 0x354);
    if (*(int *)(iVar6 + 0x4f8) == 0) {
      fVar8 = fVar8 - 0.05;
    }
    else {
      fVar8 = fVar8 + 0.05;
    }
    FUN_00420380(fVar8);
  }
  if ((bVar15) && (iVar6 = *(int *)(SUB_0075dc74 + 100), *(int *)(iVar6 + 0xb4 + iVar10 * 4) != 0))
  {
    iVar4 = param_1[1];
    fVar8 = (((*(float *)(iVar4 + 0x278) + *(float *)(iVar4 + 0x1dc)) * 0.5 + 10.0) -
            (*(float *)(iVar4 + 0x3b0) + *(float *)(iVar4 + 0x314)) * 0.5) * 0.1 - 0.25;
    FUN_00407ec0(0x3f000000,0x3f99999a);
    fVar8 = (*(float *)(iVar6 + 0xa4 + iVar10 * 4) + 0.5) *
            ((2.0 - (*(float *)(iVar4 + 0x224) + *(float *)(iVar4 + 0x220))) +
            (2.0 - (*(float *)(iVar4 + 0x2c0) + *(float *)(iVar4 + 700)))) * 0.25 *
            ((fVar8 + fVar8) - 0.5);
    FUN_00407ec0(0,0x42c80000);
    thunk_FUN_01060c10();
    fVar16 = (float10)FUN_00407c50();
    fStack_24 = (float)fVar16;
    FUN_005920f0(0,(int)ROUND((float10)_DAT_007242cc * (fVar16 / (float10)_DAT_007242d0) *
                              (float10)fVar8 * (float10)50.0),
                 (int)ROUND((float10)_DAT_007242c8 * (fVar16 / (float10)_DAT_007242d0) *
                            (float10)50.0));
    iVar6 = param_1[1];
    fVar16 = (float10)FUN_0048dfa0();
    fVar16 = ABS(((float10)*(float *)(iVar6 + 0x1dc) - (float10)*(float *)(iVar6 + 0x278)) *
                 (fVar16 + (float10)1.0) * (float10)0.5);
    if ((float10)_DAT_0079d760 < fVar16) {
      _DAT_0079d760 = (float)fVar16;
    }
    iStack_28 = (int)ROUND((fVar16 / (float10)_DAT_007242c4) * (float10)255.0);
    if (200 < iStack_28) {
      iStack_28 = 200;
    }
    FUN_005924d0(iVar10,(int)ROUND((float)iStack_28 * fVar8 * 50.0));
    FUN_00407f00(0,((_DAT_007242bc - fStack_24) / _DAT_007242bc) * DAT_007242c0,DAT_007242c0);
    FUN_00592550(DAT_0075e5d8);
    iVar6 = param_1[1];
    if (0.1 < *(float *)(iVar6 + 0x174)) {
      fVar20 = (*(float *)(iVar6 + 0x470) + *(float *)(iVar6 + 0x46c)) * 0.0 +
               *(float *)(iVar6 + 0x474);
      if (fVar20 <= 0.95) {
        if (-0.95 <= fVar20) {
          FUN_00592910(iVar10,(int)ROUND(*(float *)(iVar6 + 0x174) * 255.0));
        }
        else {
          FUN_00592950();
        }
      }
      else {
        FUN_00592950();
      }
    }
    iVar6 = *(int *)(param_1[1] + 0x230);
    iVar4 = *(int *)(param_1[1] + 0x2cc);
    fVar16 = (float10)FUN_00407f00(DAT_007242b0,
                                   ((DAT_007242b0 - DAT_007242b4) * fStack_24) / _DAT_007242b8 +
                                   DAT_007242b4,DAT_007242b4);
    iVar9 = DAT_0075e5d8;
    if ((iVar4 == 0 && iVar6 == 0) || (fStack_24 < 1.0)) {
      thunk_FUN_0040ae35();
    }
    else {
      iVar6 = (int)ROUND((float)fVar16);
      iVar4 = (int)ROUND(fVar8 * 3000.0);
      if (0x96 < iVar6) {
        iVar6 = 0x96;
      }
      fStack_24 = (float)(DAT_0075e5d8 + 0x444c + iVar10 * 4);
      if (*(int *)(DAT_0075e5d8 + 0x444c + iVar10 * 4) == 0) {
        FUN_00596b10("ERROR: trying to play a force on channel %d but no");
        FUN_00596b10("wheel/joystick opened.\n",iVar10);
      }
      else if ((*(char *)(DAT_0075e5d8 + 0x2220 + iVar10) == '\0') &&
              (puVar2 = (undefined4 *)(DAT_0075e5d8 + 0x4454 + iVar10 * 4),
              *(int *)(DAT_0075e5d8 + 0x4454 + iVar10 * 4) != 0)) {
        cVar5 = FUN_00596380(DAT_0075e5d8 + 0x4770);
        if (cVar5 == '\0') {
          if (*(int *)(iVar10 * 0x20 + 0x478c + iVar9) == 0) {
            iVar7 = FUN_00596b70(iVar10,fStack_24,0x12,0xffffffff,0,10000,0xffffffff,0,*puVar2,0,4,1
                                 ,0,iVar4,0,0,iVar6 * 1000,0,0,0,0,0,&DAT_006e8524);
joined_r0x0041edeb:
            if (-1 < iVar7) {
              iVar7 = iVar9 + iVar10 * 0xc;
              *(int *)(iVar7 + 0x4e5c) = iVar4;
              *(undefined4 *)(iVar7 + 0x4e58) = 2;
              *(int *)(iVar9 + (iVar10 * 3 + 0x1398) * 4) = iVar6;
            }
          }
          else {
            cVar5 = FUN_00593680(2,iVar4,iVar6);
            if (cVar5 == '\0') {
              if (*(int *)(iVar9 + 0x4e58 + iVar10 * 0xc) == 2) {
                iVar7 = FUN_00596d20(0x12,0xffffffff,0,10000,0xffffffff,0,*puVar2,0,4,1,0,iVar4,0,0,
                                     iVar6 * 1000,0,0,0,0,0);
              }
              else {
                FUN_00596310(iVar10);
                iVar7 = FUN_00596b70(iVar10,fStack_24,0x12,0xffffffff,0,10000,0xffffffff,0,*puVar2,0
                                     ,4,1,0,iVar4,0,0,iVar6 * 1000,0,0,0,0,0,&DAT_006e8524);
              }
              goto joined_r0x0041edeb;
            }
          }
          FUN_00596230(iVar10);
        }
        else {
          cVar5 = FUN_00593680(2,iVar4,iVar6);
          if (cVar5 == '\0') {
            iVar7 = extraout_EDX + iVar10 * 0xc;
            if (*(int *)(extraout_EDX + 0x4e58 + iVar10 * 0xc) == 2) {
              fStack_24 = (float)FUN_00596d20(0x12,0xffffffff,0,10000,0xffffffff,0,*puVar2,0,4,1,0,
                                              iVar4,0,0,iVar6 * 1000,0,0,0,0,0);
            }
            else {
              FUN_00596310(iVar10);
              fStack_24 = (float)FUN_00596b70(iVar10,fStack_24,0x12,0xffffffff,0,10000,0xffffffff,0,
                                              *puVar2,0,4,1,0,iVar4,0,0,iVar6 * 1000,0,0,0,0,0,
                                              &DAT_006e8524);
              FUN_00596230(iVar10);
            }
            if (-1 < (int)fStack_24) {
              *(undefined4 *)(iVar7 + 0x4e58) = 2;
              *(int *)(iVar7 + 0x4e5c) = iVar4;
              *(int *)(iVar9 + (iVar10 * 3 + 0x1398) * 4) = iVar6;
            }
          }
        }
      }
    }
    if ((*(int *)(param_1[1] + 0x200) == 0) && (*(int *)(param_1[1] + 0x29c) == 0)) {
      FUN_005936c0();
    }
    else if (*(char *)(DAT_0075e5d8 + 0x2220 + iVar10) == '\x01') {
      FUN_00593870(iVar10);
    }
    iVar6 = DAT_0075e5d8;
    if ((0.0 < *(float *)(*(int *)(param_1[1] + 0x168) + 0x358)) &&
       (*(int *)(*(int *)(param_1[1] + 0x168) + 0x378) != 0)) {
      fVar8 = _DAT_007242ac * fVar8;
      fVar16 = (float10)FUN_0048df60();
      piVar1 = (int *)(iVar6 + 0x444c + iVar10 * 4);
      iVar4 = (int)ROUND((fVar16 * (float10)140.0 - (float10)110.0) * (float10)fVar8);
      if (*piVar1 == 0) {
        FUN_00596b10("ERROR: trying to play a force on channel %d but no");
        FUN_00596b10("wheel/joystick opened.\n",iVar10);
      }
      else if ((*(char *)(iVar6 + 0x2220 + iVar10) == '\0') &&
              (puVar2 = (undefined4 *)(iVar6 + 0x4454 + iVar10 * 4),
              *(int *)(iVar6 + 0x4454 + iVar10 * 4) != 0)) {
        cVar5 = FUN_00596380(iVar6 + 0x4770);
        if (cVar5 == '\0') {
          if (*(int *)(iVar10 * 0x20 + 0x478c + iVar6) == 0) {
            iVar9 = FUN_00596b70(iVar10,piVar1,0x12,0xffffffff,0,10000,0xffffffff,0,*puVar2,0,4,1,0,
                                 iVar4,0,0,30000,0,0,0,0,0,&DAT_006e8524);
joined_r0x0041f18f:
            if (-1 < iVar9) {
              iVar9 = iVar6 + iVar10 * 0xc;
              *(int *)(iVar9 + 0x4e5c) = iVar4;
              *(undefined4 *)(iVar9 + 0x4e58) = 2;
              *(undefined4 *)(iVar6 + (iVar10 * 3 + 0x1398) * 4) = 0x1e;
            }
          }
          else {
            cVar5 = FUN_00593680(2,iVar4,0x1e);
            if (cVar5 == '\0') {
              if (*(int *)(iVar6 + 0x4e58 + iVar10 * 0xc) == 2) {
                iVar9 = FUN_00596d20(0x12,0xffffffff,0,10000,0xffffffff,0,*puVar2,0,4,1,0,iVar4,0,0,
                                     30000,0,0,0,0,0);
              }
              else {
                FUN_00596310(iVar10);
                iVar9 = FUN_00596b70(iVar10,piVar1,0x12,0xffffffff,0,10000,0xffffffff,0,*puVar2,0,4,
                                     1,0,iVar4,0,0,30000,0,0,0,0,0,&DAT_006e8524);
              }
              goto joined_r0x0041f18f;
            }
          }
          FUN_00596230(iVar10);
        }
        else {
          cVar5 = FUN_00593680(2,iVar4,0x1e);
          if (cVar5 == '\0') {
            iVar9 = extraout_EDX_00 + iVar10 * 0xc;
            if (*(int *)(extraout_EDX_00 + 0x4e58 + iVar10 * 0xc) == 2) {
              fVar8 = (float)FUN_00596d20(0x12,0xffffffff,0,10000,0xffffffff,0,*puVar2,0,4,1,0,iVar4
                                          ,0,0,30000,0,0,0,0,0);
            }
            else {
              FUN_00596310(iVar10);
              fVar8 = (float)FUN_00596b70(iVar10,piVar1,0x12,0xffffffff,0,10000,0xffffffff,0,*puVar2
                                          ,0,4,1,0,iVar4,0,0,30000,0,0,0,0,0,&DAT_006e8524);
              FUN_00596230(iVar10);
              fStack_24 = fVar8;
            }
            if (-1 < (int)fVar8) {
              *(undefined4 *)(iVar9 + 0x4e58) = 2;
              *(int *)(iVar9 + 0x4e5c) = iVar4;
              *(undefined4 *)(iVar6 + (iVar10 * 3 + 0x1398) * 4) = 0x1e;
            }
          }
        }
      }
    }
  }
  iVar10 = SUB_0075dc74;
  param_1[0xc] = 0;
  if (*(int *)(*(int *)(iVar10 + 0x6c) + 4) == 6) {
    *(undefined4 *)(*(int *)(param_1[1] + 0x168) + 0x364) = 0;
  }
  else {
    *(undefined4 *)(*(int *)(param_1[1] + 0x168) + 0x364) =
         *(undefined4 *)(*(int *)(iVar10 + 100) + 0x84 + *param_1 * 4);
  }
  if (*(int *)(*(int *)(param_1[1] + 0x168) + 0x364) == 0) {
    uVar13 = *(uint *)(*(int *)(param_1[1] + 0x168) + 0x368);
    iVar10 = FUN_004015d0();
    if (iVar10 == 0) {
      iVar10 = FUN_004015d0();
      if ((iVar10 != 0) && (iVar10 = thunk_FUN_01060400(), uVar13 < iVar10 - 1U)) {
        if (1 < uVar13) {
          param_1[0xc] = 1;
        }
        goto LAB_0041f381;
      }
    }
    else if (uVar13 != 0) {
      FUN_0041f341(unaff_ESI,unaff_EDI);
      return;
    }
  }
  else {
    fVar16 = (float10)FUN_00401640();
    if (fVar16 <= (float10)0.2) {
      fVar16 = (float10)FUN_00401640();
      if (((float10)0.2 < fVar16) &&
         (((iVar10 = thunk_FUN_010669c0(), ABS(*(float *)(iVar10 + 8)) < 0.1 &&
           (0.9 < *(float *)(*(int *)(param_1[1] + 0x168) + 0x34c))) ||
          (*(uint *)(*(int *)(param_1[1] + 0x168) + 0x368) < 2)))) {
LAB_0041f381:
        FUN_004f7480();
      }
    }
    else {
      FUN_004f7480();
      fVar16 = (float10)FUN_00401640();
      *(float *)(*(int *)(param_1[1] + 0x168) + 0x344) = (float)(fVar16 * fVar16);
    }
  }
  if (*(float *)(param_1[1] + 0x4d8) != 0.0) {
    *(undefined4 *)(*(int *)(param_1[1] + 0x168) + 0x78) = 0;
    goto LAB_0041f3ef;
  }
  iVar10 = FUN_004e19f0();
  iVar6 = 1;
  if ((iVar10 == 0) || (iVar10 = extraout_ECX, DAT_00727d1c != 1)) {
    uVar18 = thunk_FUN_01062d30();
    iVar6 = (int)((ulonglong)uVar18 >> 0x20);
    if (((int)uVar18 != 0) && (iVar10 = extraout_ECX_00, DAT_00727ce4 == iVar6)) goto LAB_0041f3e6;
    iVar10 = FUN_004e19f0();
    if (iVar10 == 0) {
      uVar18 = thunk_FUN_01062d30();
      iVar6 = (int)((ulonglong)uVar18 >> 0x20);
      iVar10 = extraout_ECX_01;
      if ((int)uVar18 == 0) goto LAB_0041f3e6;
    }
  }
  else {
LAB_0041f3e6:
    *(int *)(*(int *)(iVar10 + 0x168) + 0x78) = iVar6;
  }
LAB_0041f3ef:
  fVar16 = (float10)FUN_00401640();
  if (fVar16 <= (float10)0.2) {
    *(undefined4 *)(*(int *)(param_1[1] + 0x168) + 0x350) = 0;
  }
  else {
    *(undefined4 *)(*(int *)(param_1[1] + 0x168) + 0x350) = 0x3f800000;
  }
  if (*(float *)(*(int *)(*(int *)(iVar3 + 0x10) + 0x1c) + 0x38) != 0.0) {
    *(undefined4 *)(*(int *)(param_1[1] + 0x168) + 0x350) = 0x3f800000;
  }
  if ((**(int **)(SUB_0075dc74 + 0x6c) == 0) && (iVar10 = thunk_FUN_01062910(), iVar10 != 0)) {
    if (*(float *)(*(int *)(*(int *)(iVar3 + 0x10) + 0x1c) + 0x38) == 0.0) {
      *(undefined4 *)(*(int *)(param_1[1] + 0x168) + 0x37c) = 0x41700000;
LAB_0041f4d4:
      if ((((*(int *)(param_1[1] + 0x184) == 0) ||
           (iVar10 = *(int *)(param_1[1] + 0x168), *(float *)(iVar10 + 0x344) <= 0.9)) ||
          (*(float *)(iVar10 + 0x34c) != 0.0)) || (*(uint *)(iVar10 + 0x368) < 2))
      goto LAB_0041f525;
      uVar19 = 1;
      goto LAB_0041f526;
    }
  }
  else {
    iVar10 = FUN_004015d0();
    if ((iVar10 != 0) && (*(float *)(*(int *)(*(int *)(iVar3 + 0x10) + 0x1c) + 0x38) == 0.0))
    goto LAB_0041f4d4;
    if (*(int *)(param_1[1] + 0x184) == 0) goto LAB_0041f52b;
LAB_0041f525:
    uVar19 = 0;
LAB_0041f526:
    FUN_00488c00(uVar19);
  }
LAB_0041f52b:
  iVar10 = param_1[1];
  if (((*(int *)(iVar10 + 0x184) != 0) && (*(int *)(iVar10 + 400) != 0)) &&
     ((*(float *)(*(int *)(iVar10 + 0x168) + 0x344) < 0.8 ||
      (0.35 < *(float *)(*(int *)(iVar10 + 0x168) + 0x34c))))) {
    FUN_00488c00(0);
  }
  if ((*(float *)(*(int *)(*(int *)(iVar3 + 0x10) + 0x1c) + 0x38) == 0.0) &&
     (iVar10 = FUN_004015d0(), iVar10 != 0)) {
    if (DAT_0075df6c == 0) {
      return;
    }
    thunk_FUN_010663f0();
    return;
  }
LAB_0041f5c0:
  uVar13 = 0;
  iVar10 = thunk_FUN_01060f90();
  if (iVar10 == 0) {
    iVar10 = FUN_004015d0();
    if (((iVar10 != 0) && (*(int *)(iVar3 + 0x20) == 0)) &&
       (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x68) == 0)) {
      iVar10 = *(int *)(SUB_0075dc74 + 0x3c);
      iVar6 = thunk_FUN_0105f180();
      if ((iVar6 != 0) && (iVar6 = FUN_005cbe06(iVar6,"hud_pause"), iVar6 != 0)) {
        *(undefined4 *)(*(int *)(iVar10 + 8) + 0xbc) = 0;
        FUN_005a86c0("CLICK",0x3f800000);
        iVar3 = *(int *)(iVar10 + 8);
        if (*(int *)(iVar3 + 0xbc) == 0) {
          pcVar11 = "hud_pause";
          *(undefined4 *)(iVar3 + 0xbc) = 2;
          do {
            cVar5 = *pcVar11;
            pcVar11[iVar3 + -0x6edfcc] = cVar5;
            pcVar11 = pcVar11 + 1;
          } while (cVar5 != '\0');
        }
        thunk_FUN_00418a58();
        *(int **)(*(int *)((int)fStack_24 + 0xc) + 0x10) = param_1;
        FUN_00407fb0(param_1[2]);
        return;
      }
    }
    if ((DAT_0075df6c != 0) && (DAT_0075df7c != 0)) {
      iVar10 = *(int *)(param_1[3] + 8);
      uVar12 = thunk_FUN_0105ede0();
      if (uVar12 != 0) {
        do {
          iVar6 = thunk_FUN_01062e70();
          if (iVar6 == iVar10) break;
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar12);
      }
      iVar10 = thunk_FUN_01058670();
      if ((iVar10 != 0) &&
         ((iVar10 = thunk_FUN_01058670(), *(int *)(iVar10 + 0x20) != 0 ||
          (iVar10 = FUN_004015d0(), iVar10 != 0)))) {
        iVar10 = DAT_007691b4 - DAT_007691b0 >> 0x1f;
        iVar6 = (DAT_007691b4 - DAT_007691b0) / 0x208 + iVar10;
        uVar12 = 0;
        uVar14 = iVar6 - iVar10;
        if (iVar6 != iVar10) {
          do {
            uVar13 = uVar13 + 1;
            if (uVar13 == uVar14) {
              uVar13 = 0;
            }
            iVar10 = thunk_FUN_0105cdb0();
            if (iVar10 != 0) {
              uVar19 = thunk_FUN_01062e70();
              FUN_00401db0(param_1[3],uVar19);
              goto LAB_0041f761;
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < uVar14);
        }
        FUN_00408670(0x7f7fffff);
      }
    }
LAB_0041f761:
    iVar10 = FUN_004015d0();
    if ((iVar10 != 0) && (4.0 < *(float *)(*(int *)(*(int *)(iVar3 + 0x10) + 0x1c) + 0x38))) {
      if (DAT_0075df6c == 0) {
        FUN_004972c0(*(int *)(iVar3 + 0x10));
        if ((param_1[1] != 0) && (*(uint *)(*(int *)(param_1[1] + 0x168) + 0x368) < 2)) {
          FUN_004f7480();
        }
        *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x10) + 0x1c) + 0x38) = 0x40800000;
      }
      iVar3 = *(int *)(*(int *)(SUB_0075dc74 + 100) + 0x8c + *param_1 * 4);
      if (*(int *)(param_1[3] + 0x18) != iVar3) {
        thunk_FUN_0105c4d0(iVar3,1);
        *(undefined4 *)(*(int *)(*(int *)(SUB_0075dc74 + 0x3c) + 8) + 0x10c) = 0x3f800000;
      }
    }
  }
  iVar3 = param_1[1];
  if ((iVar3 != 0) && (*(int *)(iVar3 + 8) == 0)) {
    if (_DAT_007242a8 < *(float *)(iVar3 + 0x414)) {
      FUN_0041dd00(*(undefined4 *)(iVar3 + 0x414));
    }
    if (_DAT_007242a8 < *(float *)(param_1[1] + 0x410)) {
      FUN_0041dd00(*(undefined4 *)(param_1[1] + 0x410));
    }
    if (_DAT_007242a4 < *(float *)(param_1[1] + 0x418)) {
      FUN_0041dd00(*(float *)(param_1[1] + 0x418) + 0.2);
    }
    fVar8 = ABS(*(float *)(*(int *)(param_1[1] + 0x168) + 0x1a0));
    if (!bVar15) {
      if (*(int *)(param_1[1] + 0x170) != 0) {
        FUN_00407ec0(0,0x3f800000);
        FUN_0041dd00(fVar8 * 0.025);
      }
      FUN_0041dce0(*(undefined4 *)(param_1[1] + 0x174));
      if (*(int *)(param_1[1] + 0x178) != 0) {
        FUN_0041dce0(0x3f800000);
      }
    }
    iVar3 = param_1[1];
    if (*(int *)(iVar3 + 400) != 0) {
      if ((**(int **)(SUB_0075dc74 + 0x6c) == 0) && (iVar10 = thunk_FUN_01062910(), iVar10 != 0)) {
        FUN_0041dce0(*(float *)(iVar3 + 0x194) * 0.2);
        fVar20 = *(float *)(param_1[1] + 0x194) * 0.2;
      }
      else {
        FUN_0041dce0(*(undefined4 *)(iVar3 + 0x194));
        fVar20 = *(float *)(param_1[1] + 0x194);
      }
      FUN_0041dd00(fVar20);
    }
    if (!bVar15) {
      if (((*(int *)(param_1[1] + 0x43c) != 0) && (2.0 < fVar8)) &&
         (*(int *)(*(int *)(SUB_0075dc74 + 100) + 0x84) == 0)) {
        FUN_0041dce0(0x3f800000);
      }
      if ((*(int *)(*(int *)(*(int *)(param_1[1] + 0x430) + 0x8c) + 100) != 0) && (10.0 < fVar8)) {
        fVar20 = (float)param_1[10];
        param_1[10] = (int)(param_2 + fVar20);
        if (3.0 < param_2 + fVar20) {
          param_1[10] = 0;
        }
        if (1.5 < (float)param_1[10]) {
          FUN_00407ec0(0,0x3f333333);
          FUN_0041dce0((fVar8 - 10.0) * 0.04);
        }
      }
      if ((0.0 < *(float *)(param_1[1] + 0x45c)) &&
         (FUN_0041dd00(*(undefined4 *)(param_1[1] + 0x45c)), *(int *)(param_1[1] + 0x464) != 0)) {
        FUN_0041dce0(0x3f800000);
      }
    }
  }
  if (param_1[1] != 0) {
    iVar3 = param_1[2];
    *(undefined4 *)(iVar3 + 0x10c) = 0;
    *(undefined4 *)(iVar3 + 0x110) = 0;
  }
  iVar3 = param_1[1];
  if (iVar3 != 0) {
    if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) == 4) {
      *(undefined4 *)(*(int *)(iVar3 + 0x168) + 0x38c) = 0;
      return;
    }
    *(undefined4 *)(*(int *)(iVar3 + 0x168) + 0x38c) = 1;
  }
  return;
}

