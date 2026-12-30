// FUN_00652791 at 00652791

undefined4 __thiscall FUN_00652791(int param_1,uint *param_2,uint *param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float10 fVar16;
  undefined8 uVar17;
  double dVar18;
  
  iVar6 = *(int *)(param_1 + 0x14);
  uVar10 = *(uint *)(*(int *)(iVar6 + param_4 * 4) + 0x30);
  puVar1 = *(uint **)(iVar6 + (int)param_3 * 4);
  puVar2 = *(uint **)(iVar6 + uVar10 * 4);
  uVar15 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + puVar1[1] * 4) + 4);
  if ((uVar15 & 1) == 0) {
    return 0;
  }
  if ((uVar15 & 0x1000) != 0) {
    return 0;
  }
  uVar15 = *puVar2;
  uVar3 = *puVar1;
  uVar13 = uVar3 & 0x40;
  uVar14 = *param_2 & 0xfff00000;
  if (uVar14 == 0x10000000) {
    *puVar1 = uVar3 | uVar15 & 0x1f;
    goto LAB_00652eb6;
  }
  uVar5 = uVar15 & 0x40 | uVar3;
  *puVar1 = uVar5;
  if (((uVar3 & 0xe000000) == 0) &&
     ((((uVar14 == 0x10100000 || (uVar14 == 0x10300000)) || (uVar14 == 0x10400000)) ||
      ((uVar14 == 0x10d00000 || (uVar14 == 0x10e00000)))))) {
    *puVar1 = *puVar2 & 0xe000000 | uVar5;
  }
  uVar3 = 4;
  if (uVar14 == 0x10100000) {
    *puVar1 = *puVar1 | (uVar15 & 0x1f) >> 1 & 4 | (uVar15 & 4) << 1 | uVar15 & 0x13;
  }
  else {
    if (uVar14 == 0x10300000) {
      if (((uVar15 & 4) == 0) || (uVar5 = uVar3, (uVar15 & 8) == 0)) {
        uVar5 = uVar15 & 0xc;
      }
    }
    else {
      uVar5 = 4;
      if (((uVar14 != 0x10400000) && (uVar5 = uVar3, uVar14 != 0x10500000)) &&
         (uVar14 != 0x10700000)) goto LAB_006528b2;
    }
    *puVar1 = *puVar1 | uVar5;
  }
LAB_006528b2:
  uVar3 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + puVar2[1] * 4) + 4);
  if (((uVar3 & 0x100) == 0) || (puVar2[2] != 0xffffffff)) {
    if ((((uVar15 & 1) == 0) || (uVar14 != 0x10400000)) &&
       (((uVar15 & 2) == 0 || (uVar14 != 0x10400000)))) {
      if ((uVar15 & 8) != 0) {
        if (uVar14 == 0x10600000) {
          if (uVar13 != 0) {
            return 0;
          }
          if ((uVar15 & 4) != 0) {
            return 0;
          }
          FUN_0064fe96(param_1,param_2[0xf],0xfa2,"indefinite logarithm");
          return 0;
        }
        if (uVar14 == 0x10700000) {
          if (uVar13 != 0) {
            return 0;
          }
          FUN_0064fe96(param_1,param_2[0xf],0xfa3,"imaginary square root");
          dVar18 = 0.0;
          goto LAB_00652eac;
        }
      }
      if (((uVar3 & 0x200) == 0) || ((uVar14 != 0x10d00000 && (uVar14 != 0x10e00000)))) {
        if (uVar13 != 0) {
          return 0;
        }
        if ((uVar3 & 2) == 0) {
          return 0;
        }
        if (((((uVar14 != 0x10100000) ||
              (puVar7 = *(uint **)(*(int *)(param_1 + 0x18) + puVar2[0x12] * 4),
              (*puVar7 & 0xfff00000) != 0x10100000)) &&
             ((uVar14 != 0x10300000 ||
              (puVar7 = *(uint **)(*(int *)(param_1 + 0x18) + puVar2[0x12] * 4),
              (*puVar7 & 0xfff00000) != 0x10300000)))) &&
            ((uVar14 != 0x10500000 ||
             (puVar7 = *(uint **)(*(int *)(param_1 + 0x18) + puVar2[0x12] * 4),
             (*puVar7 & 0xfff00000) != 0x10600000)))) &&
           ((uVar14 != 0x10600000 ||
            (puVar7 = *(uint **)(*(int *)(param_1 + 0x18) + puVar2[0x12] * 4),
            (*puVar7 & 0xfff00000) != 0x10500000)))) {
LAB_00652c97:
          if ((uVar14 == 0x10300000) &&
             (puVar7 = *(uint **)(*(int *)(param_1 + 0x18) + puVar2[0x12] * 4),
             (*puVar7 & 0xfff00000) == 0x20500000)) {
            uVar15 = 0;
            if (puVar7[3] != 0) {
              puVar8 = (uint *)puVar7[4];
              do {
                if (*puVar8 == uVar10) break;
                uVar15 = uVar15 + 1;
                puVar8 = puVar8 + 1;
              } while (uVar15 < puVar7[3]);
            }
            uVar3 = puVar7[3];
            param_3 = (uint *)0x0;
            piVar9 = (int *)(puVar7[2] + uVar15 * 4);
            piVar12 = (int *)(puVar7[2] + (uVar3 + uVar15) * 4);
            do {
              iVar6 = *piVar9;
              iVar4 = *(int *)(*(int *)(param_1 + 0x14) + iVar6 * 4);
              if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4) + 4) & 2)
                   != 0) &&
                 (puVar7 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar4 + 0x48) * 4),
                 (*puVar7 & 0xfff00000) == 0x10700000)) {
                param_2 = (uint *)0x0;
                if (puVar7[3] != 0) {
                  piVar11 = (int *)puVar7[4];
                  do {
                    if (*piVar11 == iVar6) break;
                    param_2 = (uint *)((int)param_2 + 1);
                    piVar11 = piVar11 + 1;
                  } while (param_2 < puVar7[3]);
                }
                if (*(int *)(puVar7[2] + (int)param_2 * 4) == *piVar12) {
                  puVar1[0xc] = *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + iVar6 * 4) + 0x30);
                  return 0;
                }
              }
              piVar9 = piVar9 + uVar3;
              param_3 = (uint *)((int)param_3 + 1);
              piVar12 = piVar12 + -uVar3;
            } while (param_3 < 2);
          }
          if (uVar14 != 0x10500000) {
            return 0;
          }
          puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + puVar2[0x12] * 4);
          if ((*puVar2 & 0xfff00000) != 0x20500000) {
            return 0;
          }
          uVar15 = puVar2[3];
          param_2 = (uint *)0x0;
          if (uVar15 != 0) {
            param_3 = (uint *)puVar2[4];
            do {
              if (*param_3 == uVar10) break;
              param_2 = (uint *)((int)param_2 + 1);
              param_3 = param_3 + 1;
            } while (param_2 < uVar15);
          }
          param_3 = (uint *)0x0;
          iVar6 = *(int *)(param_1 + 0x14);
          piVar9 = (int *)(puVar2[2] + (int)param_2 * 4);
          do {
            iVar4 = *(int *)(iVar6 + *piVar9 * 4);
            if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4) + 4) & 2)
                 != 0) &&
               (puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar4 + 0x48) * 4),
               (*puVar2 & 0xfff00000) == 0x10600000)) {
              param_2 = (uint *)0x0;
              if (puVar2[3] != 0) {
                piVar12 = (int *)puVar2[4];
                do {
                  if (*piVar12 == *piVar9) break;
                  param_2 = (uint *)((int)param_2 + 1);
                  piVar12 = piVar12 + 1;
                } while (param_2 < puVar2[3]);
              }
              iVar6 = *(int *)(param_1 + 0x14);
              uVar10 = **(uint **)(iVar6 + *(int *)(puVar2[2] + (int)param_2 * 4) * 4);
              if (((uVar10 & 4) != 0) && ((uVar10 & 8) != 0)) goto LAB_00652ea1;
            }
            piVar9 = piVar9 + uVar15;
            param_3 = (uint *)((int)param_3 + 1);
            if (1 < param_3) {
              return 0;
            }
          } while( true );
        }
        param_2 = (uint *)0x0;
        if (puVar7[3] != 0) {
          puVar8 = (uint *)puVar7[4];
          do {
            if (*puVar8 == uVar10) break;
            param_2 = (uint *)((int)param_2 + 1);
            puVar8 = puVar8 + 1;
          } while (param_2 < puVar7[3]);
        }
        if (puVar7[3] <= param_2) goto LAB_00652c97;
        uVar10 = *(uint *)(*(int *)(*(int *)(param_1 + 0x14) +
                                   *(int *)(puVar7[2] + (int)param_2 * 4) * 4) + 0x30);
        goto LAB_00652eb6;
      }
    }
LAB_00652ea1:
    dVar18 = 0.0;
  }
  else {
    if (uVar14 < 0x10800001) {
      if (uVar14 == 0x10800000) {
        fVar16 = (float10)fsin((float10)*(double *)(puVar2 + 8));
      }
      else if (uVar14 == 0x10100000) {
        fVar16 = -(float10)*(double *)(puVar2 + 8);
      }
      else if (uVar14 == 0x10300000) {
        if ((uVar13 == 0) && (*(double *)(puVar2 + 8) == 0.0)) {
LAB_00652aec:
          fVar16 = (float10)0;
        }
        else {
          fVar16 = (float10)1 / (float10)*(double *)(puVar2 + 8);
        }
      }
      else if (uVar14 == 0x10400000) {
        iVar6 = thunk_FUN_0041d06a(*(undefined8 *)(puVar2 + 8));
        if (iVar6 == 0) goto LAB_00652aec;
        fVar16 = (float10)thunk_FUN_0040ae67(*(undefined8 *)(puVar2 + 8));
        fVar16 = (float10)*(double *)(puVar2 + 8) - fVar16;
      }
      else if (uVar14 == 0x10500000) {
        fVar16 = (float10)FUN_006b1240();
      }
      else if (uVar14 == 0x10600000) {
        if ((uVar13 == 0) && (*(double *)(puVar2 + 8) == 0.0)) {
          return 0;
        }
        if (*(double *)(puVar2 + 8) < 0.0) {
          uVar17 = 0x6e042000000fa2;
          goto LAB_00652add;
        }
        fVar16 = ((float10)0.6931471805599453 * (float10)*(double *)(puVar2 + 8)) /
                 ((float10)0.6931471805599453 * (float10)2.0);
      }
      else {
        if (uVar14 != 0x10700000) {
          return 0;
        }
        if ((uVar13 == 0) && (*(double *)(puVar2 + 8) < 0.0)) {
          uVar17 = 0x6db0d000000fa3;
LAB_00652add:
          FUN_0064fe96(param_1,param_2[0xf],uVar17);
          goto LAB_00652aec;
        }
        fVar16 = (float10)1.0 / SQRT((float10)*(double *)(puVar2 + 8));
      }
    }
    else if (uVar14 == 0x10900000) {
      fVar16 = (float10)fcos((float10)*(double *)(puVar2 + 8));
    }
    else if (uVar14 == 0x10a00000) {
      if ((uVar13 == 0) && ((*(double *)(puVar2 + 8) < -1.0 || (1.0 < *(double *)(puVar2 + 8))))) {
        uVar17 = 0x6e03f400000fa5;
        goto LAB_00652add;
      }
      fVar16 = (float10)FUN_006b1690();
    }
    else if (uVar14 == 0x10b00000) {
      if ((uVar13 == 0) && ((*(double *)(puVar2 + 8) < -1.0 || (1.0 < *(double *)(puVar2 + 8))))) {
        uVar17 = 0x6e040800000fa6;
        goto LAB_00652add;
      }
      fVar16 = (float10)FUN_006b1010();
    }
    else {
      if (uVar14 != 0x10c00000) {
        if ((uVar14 != 0x10d00000) && (uVar14 != 0x10e00000)) {
          return 0;
        }
        goto LAB_00652aec;
      }
      fVar16 = (float10)fpatan((float10)*(double *)(puVar2 + 8),(float10)1);
    }
    dVar18 = (double)fVar16;
  }
LAB_00652eac:
  uVar10 = FUN_0064b1ad(*(undefined4 *)(param_1 + 0x78),0,0,dVar18);
LAB_00652eb6:
  puVar1[0xc] = uVar10;
  return 0;
}

