// FUN_00544af0 at 00544af0

/* WARNING: Type propagation algorithm not settling */

void FUN_00544af0(char *param_1,char *param_2,char *param_3,char *param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,int param_8)

{
  char cVar1;
  float fVar2;
  float fVar3;
  int *_Src;
  uint *puVar4;
  uint *_Src_00;
  undefined4 *puVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int **ppiVar11;
  int iVar12;
  int *piVar13;
  uint *_Dst;
  void *pvVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  char *pcVar19;
  float *pfVar20;
  float unaff_EDI;
  char *pcVar21;
  float *pfVar22;
  bool bVar23;
  float10 fVar24;
  undefined4 *unaff_retaddr;
  int *piVar25;
  undefined4 uVar26;
  float *pfVar27;
  undefined4 *puVar28;
  int *piVar29;
  int *piStack_f8;
  char *pcStack_f4;
  int *piStack_e8;
  undefined4 *puVar30;
  float fVar31;
  int *piStack_d0;
  float *pfStack_cc;
  uint uStack_c8;
  int aiStack_c4 [5];
  float fStack_b0;
  int iStack_ac;
  int iStack_a4;
  int iStack_a0;
  float fStack_9c;
  uint uStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_88;
  uint uStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  uint uStack_64;
  uint uStack_60;
  undefined4 *puStack_5c;
  float fStack_58;
  int aiStack_54 [3];
  float fStack_48;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_28;
  int iStack_18;
  int iStack_8;
  int iStack_4;
  
  if ((param_7 != 0) || (aiStack_54[1] = 0, param_8 != 0)) {
    aiStack_54[1] = 1;
  }
  pcVar6 = param_3 + 1;
  do {
    cVar1 = *param_3;
    param_3 = param_3 + 1;
  } while (cVar1 != '\0');
  pcVar7 = param_4 + 1;
  do {
    cVar1 = *param_4;
    param_4 = param_4 + 1;
  } while (cVar1 != '\0');
  piStack_e8 = (int *)0x544b5e;
  puVar5 = (undefined4 *)FUN_0059b110();
  bVar23 = DAT_0075e73c != 0;
  if (bVar23) {
    piStack_e8 = (int *)0x544b75;
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar30 = (undefined4 *)&DAT_00000008;
  piStack_e8 = (int *)(param_3 + (int)(param_4 + ((1 - (int)pcVar7) - (int)pcVar6)));
  pcVar6 = (char *)(**(code **)(*(int *)*puVar5 + 4))();
  if (pcVar6 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar23) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (aiStack_c4[1] != 0) {
    FUN_00401420();
    aiStack_c4[1] = 0;
  }
  iVar18 = (int)pcVar6 - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[iVar18] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  pcStack_f4 = (char *)0x544bd8;
  pcVar7 = _strrchr(pcVar6,0x5c);
  pcVar7[0] = '_';
  pcVar7[1] = '\0';
  pcVar7 = param_2;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  pcVar21 = pcVar6 + -1;
  do {
    pcVar19 = pcVar21 + 1;
    pcVar21 = pcVar21 + 1;
  } while (*pcVar19 != '\0');
  pcVar19 = param_2;
  for (uVar16 = (uint)((int)pcVar7 - (int)param_2) >> 2; uVar16 != 0; uVar16 = uVar16 - 1) {
    *(undefined4 *)pcVar21 = *(undefined4 *)pcVar19;
    pcVar19 = pcVar19 + 4;
    pcVar21 = pcVar21 + 4;
  }
  for (uVar16 = (int)pcVar7 - (int)param_2 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
    *pcVar21 = *pcVar19;
    pcVar19 = pcVar19 + 1;
    pcVar21 = pcVar21 + 1;
  }
  pcStack_f4 = (char *)0x544c20;
  pcVar7 = _strrchr(pcVar6,0x2e);
  if (pcVar7 == (char *)0x0) {
    pcVar7 = pcVar6 + -1;
    do {
      pcVar21 = pcVar7;
      pcVar7 = pcVar21 + 1;
    } while (pcVar21[1] != '\0');
    builtin_strncpy(pcVar21 + 1,".d8g",5);
  }
  else {
    builtin_strncpy(pcVar7,".d8g",5);
  }
  puVar5 = (undefined4 *)&stack0xffffff28;
  piStack_f8 = (int *)0x544c6d;
  pcStack_f4 = pcVar6;
  iVar18 = (**(code **)*unaff_retaddr)();
  if (iVar18 == 0) {
    piStack_f8 = (int *)0x544c78;
    FUN_0059ade0();
    return;
  }
  piStack_f8 = (int *)0x544c8a;
  FUN_0059ade0();
  piStack_f8 = (int *)&DAT_00000004;
  (**(code **)*puVar30)();
  uStack_60 = 0;
  if (uStack_64 != 0) {
    do {
      piVar9 = aiStack_c4;
      for (iVar18 = 0x16; iVar18 != 0; iVar18 = iVar18 + -1) {
        *piVar9 = 0;
        piVar9 = piVar9 + 1;
      }
      (**(code **)*puVar5)(&iStack_94,4);
      fStack_48 = fStack_9c;
      (*(code *)**(undefined4 **)pcStack_f4)(aiStack_54 + 1,4);
      fStack_58 = 0.0;
      if (fStack_48 != 0.0) {
        do {
          iStack_94 = iStack_40;
          iVar18 = 4;
          piVar29 = aiStack_54;
          (**(code **)*puVar5)(piVar29,4);
          piVar9 = aiStack_c4 + 4;
          (*(code *)**(undefined4 **)pcStack_f4)(piVar9,0x14);
          puVar30 = (undefined4 *)&stack0xffffff2c;
          (*(code *)*puStack_5c)(puVar30,4);
          puVar10 = (undefined4 *)&stack0xffffff28;
          (**(code **)*piVar29)(puVar10,4);
          puVar8 = (undefined4 *)&stack0xffffff24;
          (**(code **)*piVar9)(puVar8,4);
          puVar28 = (undefined4 *)&stack0xffffff20;
          (**(code **)*puVar30)(puVar28,4);
          (**(code **)*puVar10)(&stack0xffffff1c,4);
          ppiVar11 = &piStack_e8;
          (**(code **)*puVar8)(ppiVar11,4);
          if (*(float *)((int)fStack_58 + 400) < (float)piStack_f8) {
            *(int **)((int)fStack_58 + 400) = piStack_f8;
          }
          if (iStack_3c == 0) {
            pcStack_f4 = (char *)0x0;
          }
          if (iStack_40 == 0) {
            iVar18 = 0;
            piVar29 = (int *)0x0;
          }
          pfVar27 = &fStack_9c;
          aiStack_c4[2] = 0;
          aiStack_c4[3] = 0;
          (**(code **)*puVar28)(pfVar27,4);
          puVar8 = (undefined4 *)FUN_0059b110(&uStack_98);
          puVar30 = (undefined4 *)(iStack_a4 * 8);
          bVar23 = DAT_0075e73c != 0;
          puVar10 = puVar5;
          if (bVar23) {
            EnterCriticalSection(DAT_0079d2b8);
            puVar10 = puVar5;
          }
          piVar9 = (int *)(**(code **)(*(int *)*puVar8 + 4))(puVar30,8);
          if (piVar9 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (bVar23) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          if (iStack_a0 != 0) {
            FUN_00401420();
            FUN_0041d151();
            return;
          }
          (*(code *)**ppiVar11)(piVar9,iStack_ac * 8);
          iVar17 = aiStack_c4[0];
          if (aiStack_c4[0] != 0) {
            FUN_00515280(&stack0xffffff24);
          }
          uVar26 = 4;
          puVar5 = (undefined4 *)&stack0xffffff28;
          (**(code **)*pfVar27)(puVar5,4);
          if (unaff_EDI == 5.60519e-44) {
            FUN_0051b760();
          }
          FUN_0059ade0();
          piVar25 = (int *)&stack0xffffff14;
          (**(code **)*puVar30)(piVar25,4);
          if (iVar17 == 0) {
            (**(code **)(*piVar9 + 0xc))((int)pcStack_f4 * (int)piStack_e8);
          }
          else {
            piStack_f8 = *(int **)(iStack_70 + *(int *)(iStack_6c + aiStack_c4[2] * 4) * 4);
            (**(code **)(*piStack_f8 + 0x18))();
            puVar30 = (undefined4 *)FUN_0059af90();
            bVar23 = DAT_0075e73c != 0;
            if (bVar23) {
              EnterCriticalSection(DAT_0079d2b8);
            }
            puVar10 = (undefined4 *)(**(code **)(*(int *)*puVar30 + 4))(8,8);
            if (puVar10 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
              __break();
            }
            if (bVar23) {
              LeaveCriticalSection(DAT_0079d2b8);
            }
            if (puVar10 == (undefined4 *)0x0) {
              puVar10 = (undefined4 *)0x0;
            }
            else {
              *puVar10 = 0;
              puVar10[1] = 0;
            }
            FUN_0051d250(*(undefined4 *)(*(int *)(iStack_88 + 8) + 0x204),puVar10,uVar26,puVar5);
          }
          if ((piVar29 == (int *)0x2) || (piVar29 == (int *)0x1)) {
            (**(code **)*puVar5)(&piStack_f8,4);
            if (iVar17 == 0) {
              (**(code **)(*piVar25 + 0xc))(iVar18 * 2);
            }
            else {
              puVar30 = (undefined4 *)FUN_0059af90();
              bVar23 = DAT_0075e73c != 0;
              if (bVar23) {
                EnterCriticalSection(DAT_0079d2b8);
              }
              piVar9 = (int *)(**(code **)(*(int *)*puVar30 + 4))(8,8);
              if (piVar9 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
                __break();
              }
              if (bVar23) {
                LeaveCriticalSection(DAT_0079d2b8);
              }
              if (piVar9 == (int *)0x0) {
                piVar9 = (int *)0x0;
              }
              else {
                *piVar9 = 0;
                piVar9[1] = 0;
              }
              piStack_e8 = piVar9;
              FUN_0051d2f0(*(undefined4 *)(*(int *)(iStack_88 + 8) + 0x204),piVar9,uVar26,puVar5);
            }
          }
          else {
            piStack_f8 = (int *)0x0;
          }
          puVar30 = (undefined4 *)&stack0xffffff1c;
          (**(code **)*puVar5)(puVar30,4);
          puVar5 = puVar10;
          puVar8 = (undefined4 *)FUN_0059b040(aiStack_c4);
          bVar23 = DAT_0075e73c != 0;
          if (bVar23) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          iVar18 = (**(code **)(*(int *)*puVar8 + 4))((int)puVar10 * 200,8);
          if (iVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (bVar23) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          if ((iVar18 != 0) && (-1 < (int)puVar10 + -1)) {
            puVar8 = (undefined4 *)(iVar18 + 0x18);
            do {
              puVar8[1] = 0;
              *puVar8 = 0;
              puVar8[-1] = 0;
              puVar8[-2] = 0;
              puVar8[-3] = 0;
              puVar8[-4] = 0;
              puVar8[-5] = 0;
              puVar8[-6] = 0;
              puVar8 = puVar8 + 0x32;
              puVar10 = (undefined4 *)((int)puVar10 + -1);
            } while (puVar10 != (undefined4 *)0x0);
          }
          if (pfStack_cc != (float *)0x0) {
            FUN_00401420();
            pfStack_cc = (float *)0x0;
          }
          puVar10 = (undefined4 *)FUN_0059b110(aiStack_c4);
          iVar18 = (int)pcStack_f4 << 6;
          bVar23 = DAT_0075e73c != 0;
          if (bVar23) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          iVar18 = (**(code **)(*(int *)*puVar10 + 4))(iVar18,8);
          if (iVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (bVar23) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          if (pfStack_cc != (float *)0x0) {
            FUN_00401420();
            pfStack_cc = (float *)0x0;
          }
          (**(code **)*puVar30)(iVar18,(int)&puStack_5c * 0x40);
          uStack_c8 = 0;
          if (uStack_74 != 0) {
            iVar18 = 0;
            pfStack_cc = (float *)(iStack_68 + 0x20);
            do {
              pfVar27 = pfStack_cc;
              pfVar20 = pfStack_cc + -8;
              pfVar22 = (float *)(iStack_70 + 0x20 + iVar18);
              for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
                *pfVar22 = *pfVar20;
                pfVar20 = pfVar20 + 1;
                pfVar22 = pfVar22 + 1;
              }
              fVar2 = *pfStack_cc;
              fVar3 = pfStack_cc[-4];
              fVar31 = pfStack_cc[-8];
              piVar9 = (int *)(fVar31 * fVar31 + fVar3 * fVar3 + fVar2 * fVar2);
              piStack_e8 = piVar9;
              fVar24 = (float10)FUN_00407c80(piVar9);
              *(float *)(iStack_70 + 0xa0 + iVar18) = (float)fVar24;
              fVar24 = (float10)FUN_00407c80(piVar9);
              *(float *)(iStack_70 + 0xb8 + iVar18) = (float)fVar24;
              fVar24 = (float10)FUN_00407c80(piVar9);
              fVar24 = (float10)1.0 / (fVar24 + (float10)1.1920929e-07);
              *(float *)(iStack_70 + 0x60 + iVar18) = (float)((float10)fVar31 * fVar24);
              *(float *)(iStack_70 + 0x70 + iVar18) = (float)(fVar24 * (float10)fVar3);
              *(float *)(iStack_70 + 0x80 + iVar18) = (float)(fVar24 * (float10)fVar2);
              fVar2 = pfVar27[1];
              fVar3 = pfVar27[-3];
              fVar31 = pfVar27[-7];
              piVar9 = (int *)(fVar31 * fVar31 + fVar3 * fVar3 + fVar2 * fVar2);
              piStack_e8 = piVar9;
              fVar24 = (float10)FUN_00407c80(piVar9);
              if ((float10)*(float *)(iStack_70 + 0xa0 + iVar18) < fVar24) {
                fVar24 = (float10)FUN_00407c80(piVar9);
                *(float *)(iStack_70 + 0xa0 + iVar18) = (float)fVar24;
              }
              fVar24 = (float10)FUN_00407c80(piVar9);
              *(float *)(iStack_70 + 0xbc + iVar18) = (float)fVar24;
              fVar24 = (float10)FUN_00407c80(piVar9);
              fVar24 = (float10)1.0 / (fVar24 + (float10)1.1920929e-07);
              *(float *)(iStack_70 + 100 + iVar18) = (float)((float10)fVar31 * fVar24);
              *(float *)(iStack_70 + 0x74 + iVar18) = (float)(fVar24 * (float10)fVar3);
              *(float *)(iStack_70 + 0x84 + iVar18) = (float)(fVar24 * (float10)fVar2);
              fVar2 = pfVar27[2];
              fVar3 = pfVar27[-2];
              fVar31 = pfVar27[-6];
              piVar9 = (int *)(fVar31 * fVar31 + fVar3 * fVar3 + fVar2 * fVar2);
              piStack_e8 = piVar9;
              fVar24 = (float10)FUN_00407c80(piVar9);
              if ((float10)*(float *)(iStack_70 + 0xa0 + iVar18) < fVar24) {
                fVar24 = (float10)FUN_00407c80(piVar9);
                *(float *)(iStack_70 + 0xa0 + iVar18) = (float)fVar24;
              }
              fVar24 = (float10)FUN_00407c80(piVar9);
              *(float *)(iStack_70 + 0xc0 + iVar18) = (float)fVar24;
              fVar24 = (float10)FUN_00407c80(piVar9);
              fVar24 = (float10)1.0 / (fVar24 + (float10)1.1920929e-07);
              unaff_EDI = (float)(fVar24 * (float10)fVar3);
              *(float *)(iStack_70 + 0x68 + iVar18) = (float)((float10)fVar31 * fVar24);
              *(float *)(iStack_70 + 0x78 + iVar18) = unaff_EDI;
              *(float *)(iStack_70 + 0x88 + iVar18) = (float)(fVar24 * (float10)fVar2);
              *(float *)(iStack_70 + 0xa0 + iVar18) =
                   fStack_9c * *(float *)(iStack_70 + 0xa0 + iVar18);
              piStack_d0 = (int *)_rand();
              fVar2 = (float)(int)piStack_d0;
              if ((int)piStack_d0 < 0) {
                fVar2 = fVar2 + 4.2949673e+09;
              }
              *(float *)(iStack_70 + 0xa8 + iVar18) = fVar2 * 3.051851e-05;
              piStack_d0 = (int *)_rand();
              fVar2 = (float)(int)piStack_d0;
              if ((int)piStack_d0 < 0) {
                fVar2 = fVar2 + 4.2949673e+09;
              }
              *(float *)(iStack_70 + 0xac + iVar18) = fVar2 * 3.051851e-05;
              piStack_d0 = (int *)_rand();
              fVar2 = (float)(int)piStack_d0;
              if ((int)piStack_d0 < 0) {
                fVar2 = fVar2 + 4.2949673e+09;
              }
              *(float *)(iStack_70 + 0xb0 + iVar18) = fVar2 * 3.051851e-05;
              iVar17 = _rand();
              fVar2 = (float)iVar17;
              if (iVar17 < 0) {
                fVar2 = fVar2 + 4.2949673e+09;
              }
              *(float *)(iStack_70 + 0xb4 + iVar18) = fVar2 * 3.051851e-05;
              piVar25 = DAT_0075a2b0;
              piVar29 = (int *)DAT_0075a2b0[1];
              iVar17 = (*(int *)(iStack_18 + 0x17c) - *(int *)(iStack_18 + 0x178)) / 0x58;
              piVar9 = DAT_0075a2b0 + 1;
              piStack_d0 = DAT_0075a2b0 + 3;
              if (piVar29 == (int *)DAT_0075a2b0[3]) {
                piStack_e8 = (int *)((int)piVar29 - *DAT_0075a2b0 >> 2);
                ppiVar11 = (int **)&stack0xffffff28;
                if (piStack_e8 != (int *)0x0) {
                  ppiVar11 = &piStack_e8;
                }
                iVar12 = (int)*ppiVar11 + (int)piStack_e8;
                if (iVar12 == 0) {
                  piStack_e8 = (int *)0x0;
                }
                else {
                  piStack_e8 = (int *)FUN_004eea60(iVar12 * 4);
                }
                _Src = (int *)*piVar25;
                piVar13 = piStack_e8;
                if (piVar29 != _Src) {
                  pvVar14 = _memmove(piStack_e8,_Src,(int)piVar29 - (int)_Src);
                  piVar13 = (int *)((int)pvVar14 + ((int)piVar29 - (int)_Src));
                }
                *piVar13 = iVar17;
                if (*piVar25 != 0) {
                  FUN_0059ade0();
                }
                *piVar25 = (int)piStack_e8;
                *piVar9 = (int)(piVar13 + 1);
                *piStack_d0 = (int)(piStack_e8 + iVar12);
              }
              else {
                if (piVar29 != (int *)0x0) {
                  *piVar29 = iVar17;
                }
                *piVar9 = *piVar9 + 4;
              }
              piVar29 = DAT_0075a2a8;
              puVar4 = (uint *)DAT_0075a2a8[1];
              piVar9 = DAT_0075a2a8 + 1;
              piStack_e8 = DAT_0075a2a8 + 3;
              if (puVar4 == (uint *)DAT_0075a2a8[3]) {
                piStack_d0 = (int *)0x1;
                iVar17 = (int)puVar4 - *DAT_0075a2a8 >> 2;
                ppiVar11 = &piStack_d0;
                if (iVar17 != 0) {
                  ppiVar11 = (int **)&stack0xffffff28;
                }
                iVar17 = (int)*ppiVar11 + iVar17;
                if (iVar17 == 0) {
                  _Dst = (uint *)0x0;
                }
                else {
                  _Dst = (uint *)FUN_004eea60(iVar17 * 4);
                }
                _Src_00 = (uint *)*piVar29;
                puVar15 = _Dst;
                if (puVar4 != _Src_00) {
                  pvVar14 = _memmove(_Dst,_Src_00,(int)puVar4 - (int)_Src_00);
                  puVar15 = (uint *)((int)pvVar14 + ((int)puVar4 - (int)_Src_00));
                }
                *puVar15 = uStack_c8;
                if (*piVar29 != 0) {
                  FUN_0059ade0();
                }
                *piVar9 = (int)(puVar15 + 1);
                *piVar29 = (int)_Dst;
                *piStack_e8 = (int)(_Dst + iVar17);
              }
              else {
                if (puVar4 != (uint *)0x0) {
                  *puVar4 = uStack_c8;
                }
                *piVar9 = *piVar9 + 4;
              }
              FUN_0051f2a0();
              fVar2 = fStack_28 + *(float *)(iStack_70 + 0xa0 + iVar18);
              fVar3 = fStack_28 - *(float *)(iStack_70 + 0xa0 + iVar18);
              if (*(float *)(iStack_18 + 0x18c) < fVar2) {
                *(float *)(iStack_18 + 0x18c) = fVar2;
              }
              if (fVar3 < *(float *)(iStack_18 + 0x188)) {
                *(float *)(iStack_18 + 0x188) = fVar3;
              }
              pfStack_cc = pfStack_cc + 0x10;
              *(undefined4 *)(iStack_70 + 0x50 + iVar18) =
                   *(undefined4 *)(iStack_70 + 0xb8 + iVar18);
              *(undefined4 *)(iStack_70 + 0x54 + iVar18) =
                   *(undefined4 *)(iStack_70 + 0xbc + iVar18);
              *(undefined4 *)(iStack_70 + 0x58 + iVar18) =
                   *(undefined4 *)(iStack_70 + 0xc0 + iVar18);
              *(undefined4 *)(iStack_70 + 0x5c + iVar18) =
                   *(undefined4 *)(iStack_70 + 0xc4 + iVar18);
              uStack_c8 = uStack_c8 + 1;
              iVar18 = iVar18 + 200;
            } while (uStack_c8 < uStack_74);
          }
          uVar16 = 0;
          fStack_9c = 0.0;
          if (uStack_74 != 0) {
            iVar18 = 0;
            do {
              iVar17 = iStack_70;
              if (fStack_9c < *(float *)(iVar18 + 0xa0 + iStack_70)) {
                fStack_9c = *(float *)(iVar18 + 0xa0 + iStack_70);
              }
              FUN_0051f2a0();
              *(int *)(iVar18 + 0xb8 + iVar17) = iStack_3c;
              uVar16 = uVar16 + 1;
              *(undefined4 *)(iVar18 + 0xbc + iStack_70) = uStack_38;
              *(undefined4 *)(iVar18 + 0xc0 + iStack_70) = uStack_34;
              iVar18 = iVar18 + 200;
            } while (uVar16 < uStack_74);
          }
          iVar18 = iStack_18;
          fVar2 = fStack_9c * fStack_9c * 5000.0;
          if (fVar2 < fStack_b0) {
            fStack_b0 = fVar2;
          }
          if (*(float *)(iStack_18 + 0x1a0) < fStack_b0) {
            *(float *)(iStack_18 + 0x1a0) = fStack_b0;
          }
          FUN_0059ade0();
          if (iStack_6c == 0) {
            iStack_90 = 0;
            uStack_98 = 0;
            FUN_0059ade0();
            iStack_70 = 0;
          }
          else {
            iStack_90 = *(int *)(iStack_8 + *(int *)(iStack_4 + aiStack_54[0] * 4) * 4);
            iVar17 = *(int *)(*(int *)(iStack_90 + 4) + 4) + iStack_90;
            EnterCriticalSection(DAT_0079d2b0);
            piVar9 = (int *)(iVar17 + 8);
            *piVar9 = *piVar9 + 1;
            LeaveCriticalSection(DAT_0079d2b0);
            iVar17 = iStack_90;
            piVar9 = (int *)FUN_00525210();
            iVar17 = (**(code **)(*piVar9 + 4))(*(undefined4 *)(iVar17 + 8));
            uStack_98 = (uint)((*(uint *)(iVar17 + 0x20) & 0x24) != 0);
          }
          iVar17 = *(int *)(iVar18 + 0x17c);
          if (iVar17 == *(int *)(iVar18 + 0x184)) {
            FUN_00548410(iVar18 + 0x178,iVar17,aiStack_c4,1,1);
          }
          else {
            if (iVar17 != 0) {
              FUN_005487a0();
            }
            *(int *)(iVar18 + 0x17c) = *(int *)(iVar18 + 0x17c) + 0x58;
          }
          fStack_58 = (float)((int)fStack_58 + 1);
        } while ((uint)fStack_58 < (uint)fStack_48);
      }
      uStack_60 = uStack_60 + 1;
    } while (uStack_60 < uStack_64);
  }
  iVar18 = *(int *)(puVar5[1] + 4);
  piVar9 = (int *)(iVar18 + 8 + (int)puVar5);
  *piVar9 = *piVar9 + -1;
  puVar5 = (undefined4 *)(iVar18 + 4 + (int)puVar5);
  uVar16 = puVar5[1];
  if (((uVar16 & 0xfffffff) == 0) || ((uVar16 & 0x40000000) != 0)) {
    if ((int)uVar16 < 0) {
      (**(code **)*puVar5)(0);
      return;
    }
    (**(code **)*puVar5)(1);
  }
  return;
}

