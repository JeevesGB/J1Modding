// FUN_00582e30 at 00582e30

bool FUN_00582e30(int *param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  ushort in_FPUControlWord;
  float10 fVar15;
  float10 fVar16;
  undefined8 uVar17;
  float *pfStack_54;
  uint uStack_50;
  float fStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  float fStack_30;
  int iStack_2c;
  int iStack_28;
  float fStack_24;
  float fStack_20;
  uint local_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  float *pfStack_c;
  float fStack_8;
  uint uStack_4;
  
  piVar4 = param_1;
  local_1c = *(uint *)*param_1;
  iVar12 = param_1[0xe];
  FUN_0058d5c0(param_2,&DAT_0071c120,param_1[0xf],param_1[0x10],param_1[2]);
  (**(code **)(*(int *)piVar4[1] + 0x1c))((int *)piVar4[1],piVar4[0xf],param_3);
  iVar6 = 0;
  if (piVar4[6] != piVar4[3] && -1 < piVar4[6] - piVar4[3]) {
    do {
      *(undefined4 *)(piVar4[0x11] + iVar6 * 4) =
           *(undefined4 *)(piVar4[0x11] + (piVar4[3] + iVar6) * 4);
      iVar6 = iVar6 + 1;
    } while (iVar6 < piVar4[6] - piVar4[3]);
  }
  iVar6 = 0;
  if (0 < piVar4[3]) {
    do {
      iVar13 = iVar6 * 4;
      iVar8 = (piVar4[6] - piVar4[3]) + iVar6;
      iVar6 = iVar6 + 1;
      *(undefined4 *)(piVar4[0x11] + iVar8 * 4) = *(undefined4 *)(piVar4[0x10] + iVar13);
    } while (iVar6 < piVar4[3]);
  }
  _memmove((void *)piVar4[0x18],(void *)(piVar4[0x18] + piVar4[3] * 4),(piVar4[8] - piVar4[3]) * 4);
  iVar12 = iVar12 + (-iVar12 & 3U) + piVar4[5] * 4;
  iStack_18 = iVar12 + piVar4[5] * -4;
  iVar6 = piVar4[3];
  iVar12 = iVar12 + (-iVar12 & 3U) + iVar6 * 4;
  iVar13 = iVar12 + (-iVar12 & 3U) + iVar6 * 4;
  iVar12 = iVar12 + iVar6 * -4;
  iVar6 = iVar13 + iVar6 * -4;
  iStack_14 = iVar6;
  iStack_10 = iVar12;
  (**(code **)(*(int *)piVar4[1] + 0x2c))((int *)piVar4[1],100,iStack_18);
  (**(code **)(*(int *)piVar4[1] + 0x2c))((int *)piVar4[1],0x65,iVar12);
  (**(code **)(*(int *)piVar4[1] + 0x2c))((int *)piVar4[1],0x66,iVar6);
  (**(code **)(*(int *)piVar4[1] + 0x2c))((int *)piVar4[1],9,&uStack_50);
  uStack_50 = (uint)(uStack_50 == 0);
  iVar12 = 0;
  if (0 < piVar4[6]) {
    do {
      iVar6 = iVar12 * 4;
      iVar8 = iVar12 * 4;
      iVar12 = iVar12 + 1;
      *(float *)(piVar4[0x1a] + -4 + iVar12 * 4) =
           *(float *)(piVar4[0x1e] + iVar6) * *(float *)(piVar4[0x11] + iVar8);
    } while (iVar12 < piVar4[6]);
  }
  FUN_0058e180(piVar4[0x20],piVar4[6]);
  *(float *)piVar4[0x20] = *(float *)piVar4[0x20] + 1.0;
  *(float *)piVar4[0x20] = (float)piVar4[0xb] * *(float *)piVar4[0x20];
  iVar12 = 0;
  if (piVar4[7] != -1 && -1 < piVar4[7] + 1) {
    do {
      iVar6 = iVar12 * 4;
      pfVar10 = (float *)(piVar4[0x20] + iVar12 * 4);
      iVar12 = iVar12 + 1;
      *pfVar10 = *(float *)(piVar4[0x1f] + iVar6) * *pfVar10;
    } while (iVar12 < piVar4[7] + 1);
  }
  FUN_0058df80(piVar4[0x20],piVar4[7]);
  *(undefined4 *)piVar4[0x22] = 0x3f800000;
  iVar12 = FUN_0058c960(piVar4[0x22],piVar4[7],piVar4[0x23],0xf,0x3e4ccccd,iVar13);
  if (iVar12 != piVar4[7]) {
    iVar12 = FUN_0058c960(piVar4[0x22],piVar4[7],piVar4[0x23],0xb,0x3ca3d70a,iVar13);
    if ((iVar12 != piVar4[7]) && (iVar12 = 0, 0 < piVar4[7])) {
      do {
        iVar6 = iVar12 + 1;
        param_1 = (int *)(piVar4[7] + 1);
        fVar15 = (float10)fcos(((float10)iVar6 * (float10)3.141592653589793) / (float10)(int)param_1
                              );
        *(float *)(piVar4[0x23] + iVar12 * 4) = (float)fVar15;
        iVar12 = iVar6;
      } while (iVar6 < piVar4[7]);
    }
  }
  iVar12 = 0;
  if (0 < piVar4[7]) {
    do {
      iVar6 = piVar4[0x23];
      fVar15 = (float10)FUN_006b1010();
      *(float *)(iVar6 + iVar12 * 4) = (float)fVar15;
      iVar12 = iVar12 + 1;
    } while (iVar12 < piVar4[7]);
  }
  if (((piVar4[0x32] != 0) || (piVar4[0x37] != 0)) && (uStack_50 == 0)) {
    if (piVar4[0x33] != 0) {
      fVar3 = 0.0;
      if (0.0 < (float)piVar4[0x35] * (float)piVar4[0x34]) {
        fVar3 = ((float)piVar4[0x34] * -1e-05) / ((float)piVar4[0x36] + 1.0);
        if (0.1 < fVar3) {
          fVar3 = 0.1;
        }
        if (fVar3 < -0.1) {
          fVar3 = -0.1;
        }
      }
      fVar1 = (float)piVar4[0x31];
      piVar4[0x31] = (int)(fVar3 + fVar1);
      if (10.0 < fVar3 + fVar1) {
        piVar4[0x31] = 0x41200000;
      }
      if ((float)piVar4[0x31] < 0.0) {
        piVar4[0x31] = 0;
      }
    }
    fVar1 = 0.0;
    fVar3 = 0.0;
    if (0 < piVar4[3]) {
      iVar12 = piVar4[3];
      pfVar10 = (float *)piVar4[0x11];
      do {
        fVar2 = *(float *)((piVar4[0xf] - piVar4[0x11]) + (int)pfVar10);
        iVar12 = iVar12 + -1;
        fVar3 = fVar2 * fVar2 + fVar3;
        fVar1 = *pfVar10 * *pfVar10 + fVar1;
        pfVar10 = pfVar10 + 1;
      } while (iVar12 != 0);
    }
    pfVar10 = (float *)(piVar4 + 0x38);
    param_1 = (int *)(((fVar1 + 1.0) / (fVar3 + 1.0)) * 0.6931472);
    (**(code **)(*(int *)piVar4[1] + 0x2c))((int *)piVar4[1],0x1d,pfVar10);
    uVar5 = local_1c;
    if (-4.0 <= (float)param_1) {
      if (2.0 < (float)param_1) {
        param_1 = (int *)0x40000000;
      }
    }
    else {
      param_1 = (int *)0xc0800000;
    }
    if (piVar4[0x32] == 0) {
      iVar12 = 1;
      if (2.0 <= *pfVar10) {
        iVar12 = piVar4[0x3b];
      }
      piVar4[0x3a] = iVar12;
    }
    else {
      pfStack_54 = *(float **)(local_1c + 0xac);
      fVar3 = (float)param_1 + 2.0 + *pfVar10;
      *pfVar10 = fVar3;
      if (fVar3 < -1.0) {
        *pfVar10 = -1.0;
      }
      do {
        pfStack_54 = (float *)((int)pfStack_54 + -1);
        if (pfStack_54 == (float *)0x0) break;
        fVar15 = (float10)thunk_FUN_0040ae67((double)(float)piVar4[0x31]);
        param_1 = (int *)CONCAT22(param_1._2_2_,in_FPUControlWord);
        local_1c = (uint)(in_FPUControlWord | 0xc00);
        iStack_28 = (int)ROUND(fVar15);
        if (iStack_28 == 10) {
          fVar3 = *(float *)(*(int *)(uVar5 + 0xa8) + 0x28 + (int)pfStack_54 * 0x2c);
        }
        else {
          pfVar10 = (float *)(*(int *)(uVar5 + 0xa8) + ((int)pfStack_54 * 0xb + iStack_28) * 4);
          param_1 = (int *)(iStack_28 + 1);
          fVar3 = ((float)(int)param_1 - (float)piVar4[0x31]) * *pfVar10 +
                  ((float)piVar4[0x31] - (float)iStack_28) * pfVar10[1];
        }
      } while (fVar3 < (float)piVar4[0x38] == (fVar3 == (float)piVar4[0x38]));
      (**(code **)(*piVar4 + 0x2c))(piVar4,10,&pfStack_54);
      if (piVar4[0x33] != 0) {
        (**(code **)(*piVar4 + 0x2c))(piVar4,0x13,&param_1);
        param_1 = (int *)((int)param_1 - piVar4[0x33]);
        piVar4[0x34] = (int)((float)(int)param_1 + (float)piVar4[0x34]);
        piVar4[0x35] = (int)((float)(int)param_1 * 0.05 + (float)piVar4[0x35] * 0.95);
        piVar4[0x36] = (int)((float)piVar4[0x36] + 1.0);
      }
    }
  }
  FUN_00580ab0(1,1);
  if (uStack_50 == 0) {
    uVar17 = CONCAT44(3,piVar4[0x3a]);
  }
  else {
    uVar17 = 0x300000000;
  }
  FUN_00580ab0(uVar17);
  if ((uStack_50 == 0) && (iVar12 = *(int *)(piVar4[0x39] + piVar4[0x3a] * 4), iVar12 != 0)) {
    (**(code **)(iVar12 + 0x10))(piVar4[0x23],piVar4[0x24],piVar4[7],param_3);
    if (piVar4[9] != 0) {
      iVar12 = 0;
      if (0 < piVar4[7]) {
        do {
          *(undefined4 *)(piVar4[0x25] + iVar12 * 4) = *(undefined4 *)(piVar4[0x23] + iVar12 * 4);
          iVar12 = iVar12 + 1;
        } while (iVar12 < piVar4[7]);
      }
      iVar12 = 0;
      if (0 < piVar4[7]) {
        do {
          *(undefined4 *)(piVar4[0x26] + iVar12 * 4) = *(undefined4 *)(piVar4[0x24] + iVar12 * 4);
          iVar12 = iVar12 + 1;
        } while (iVar12 < piVar4[7]);
      }
    }
    iVar13 = iVar13 + (-iVar13 & 3U) + piVar4[7] * 4;
    iStack_3c = iVar13 + piVar4[7] * -4;
    iVar12 = piVar4[4];
    iVar13 = iVar13 + (-iVar13 & 3U) + iVar12 * 4;
    iStack_34 = iVar13 + (-iVar13 & 3U) + iVar12 * 4;
    iStack_40 = iVar13 + iVar12 * -4;
    local_1c = iStack_34 + iVar12 * -4;
    iStack_38 = 0;
    if (0 < piVar4[5]) {
      do {
        iVar6 = iStack_38;
        param_1 = (int *)(((float)iStack_38 + 1.0) / (float)piVar4[5]);
        iVar12 = piVar4[4] * iStack_38 * 4;
        iStack_2c = piVar4[0x11] + iVar12;
        pfStack_54 = (float *)(piVar4[0x19] + iVar12);
        pfStack_c = (float *)(piVar4[0x1b] + iVar12);
        iStack_44 = piVar4[0x1d] + iVar12;
        iStack_28 = piVar4[0x1c] + iVar12;
        iVar13 = 0;
        fStack_24 = 0.0;
        fStack_4c = 0.0;
        if (0 < piVar4[7]) {
          do {
            iVar8 = iVar13 * 4;
            iVar11 = iVar13 * 4;
            iVar13 = iVar13 + 1;
            *(float *)(piVar4[0x27] + -4 + iVar13 * 4) =
                 (float)param_1 * *(float *)(piVar4[0x23] + iVar11) +
                 (1.0 - (float)param_1) * *(float *)(piVar4[0x25] + iVar8);
          } while (iVar13 < piVar4[7]);
        }
        iVar13 = 0;
        if (0 < piVar4[7]) {
          do {
            iVar8 = iVar13 * 4;
            iVar11 = iVar13 * 4;
            iVar13 = iVar13 + 1;
            *(float *)(piVar4[0x28] + -4 + iVar13 * 4) =
                 (float)param_1 * *(float *)(piVar4[0x24] + iVar11) +
                 (1.0 - (float)param_1) * *(float *)(piVar4[0x26] + iVar8);
          } while (iVar13 < piVar4[7]);
        }
        FUN_0058cfc0();
        FUN_0058cfc0(0x3d4ccccd);
        iVar13 = 0;
        if (0 < piVar4[7]) {
          do {
            iVar8 = iVar13 * 4;
            fVar15 = (float10)fcos((float10)*(float *)(piVar4[0x27] + iVar13 * 4));
            iVar13 = iVar13 + 1;
            *(float *)(piVar4[0x27] + iVar8) = (float)fVar15;
          } while (iVar13 < piVar4[7]);
        }
        iVar13 = 0;
        if (0 < piVar4[7]) {
          do {
            iVar8 = iVar13 * 4;
            fVar15 = (float10)fcos((float10)*(float *)(piVar4[0x28] + iVar13 * 4));
            iVar13 = iVar13 + 1;
            *(float *)(piVar4[0x28] + iVar8) = (float)fVar15;
          } while (iVar13 < piVar4[7]);
        }
        FUN_0058cd40(piVar4[0x27],piVar4[0x29],piVar4[7]);
        FUN_0058cd40(piVar4[0x28],piVar4[0x2a],piVar4[7]);
        FUN_0058d170(piVar4[0xc],piVar4[0x29],piVar4[0x2b]);
        FUN_0058d170(piVar4[0xd],piVar4[0x29],piVar4[0x2c]);
        fVar3 = 0.0;
        fVar1 = 1.0;
        *(undefined4 *)(piVar4[0x30] + iVar6 * 4) = 0;
        iVar13 = 0;
        if (-1 < piVar4[7]) {
          do {
            iVar8 = iVar13 * 4;
            pfVar10 = (float *)(piVar4[0x30] + iVar6 * 4);
            fVar3 = fVar1 * *(float *)(piVar4[0x2a] + iVar13 * 4) + fVar3;
            iVar13 = iVar13 + 1;
            fVar1 = -fVar1;
            *pfVar10 = *pfVar10 + *(float *)(piVar4[0x2a] + iVar8);
          } while (iVar13 <= piVar4[7]);
        }
        fStack_30 = ABS(1.0 / (ABS(fVar3) + 0.01) + 0.01) /
                    (ABS(1.0 / (ABS(*(float *)(iStack_18 + iVar6 * 4)) + 0.01)) + 0.01);
        FUN_0058d470(piVar4[0x2a],piVar4[7]);
        param_1 = (int *)piVar4[4];
        iVar6 = 0;
        fVar3 = fStack_24;
        if (0 < (int)param_1) {
          do {
            pfVar10 = pfStack_54 + iVar6;
            iVar6 = iVar6 + 1;
            fVar3 = *pfVar10 * *pfVar10 + fVar3;
          } while (iVar6 < (int)param_1);
        }
        if (*(int *)(*(int *)(piVar4[0x39] + piVar4[0x3a] * 4) + 0x24) == 0) {
          fVar1 = fStack_4c;
          if (0 < (int)param_1) {
            iVar6 = piVar4[4];
            pfVar10 = (float *)(iVar12 + iStack_14);
            do {
              fVar2 = *pfVar10;
              pfVar10 = pfVar10 + 1;
              iVar6 = iVar6 + -1;
              fVar1 = fVar2 * fVar2 + fVar1;
            } while (iVar6 != 0);
          }
          fVar15 = (float10)thunk_FUN_0040ae67((double)((SQRT(fVar3 / (fVar1 + 0.01)) * fStack_30 +
                                                        0.0001) * 0.6931472 * 8.0 + 10.5));
          param_1 = (int *)CONCAT22(param_1._2_2_,in_FPUControlWord);
          fStack_20 = (float)(int)ROUND(fVar15);
          if ((int)fStack_20 < 0) {
            FUN_00580ab0(0);
          }
          else {
            iVar12 = (int)fStack_20;
            if (0x1f < (int)fStack_20) {
              iVar12 = 0x1f;
            }
            FUN_00580ab0(iVar12);
          }
        }
        else {
          fStack_20 = fStack_4c;
          if (0 < (int)param_1) {
            iVar6 = piVar4[4];
            pfVar10 = (float *)(iVar12 + iStack_10);
            do {
              fVar1 = *pfVar10;
              pfVar10 = pfVar10 + 1;
              iVar6 = iVar6 + -1;
              fStack_20 = fVar1 * fVar1 + fStack_20;
            } while (iVar6 != 0);
          }
          fStack_20 = fStack_20 + 1.0;
          fVar15 = (float10)thunk_FUN_0040ae67((double)((((SQRT(fVar3 + 1.0) * fStack_30) /
                                                         SQRT((float)(int)param_1 * fStack_20)) *
                                                         0.6931472 + 2.0) * 3.7 + 0.5));
          param_1 = (int *)CONCAT22(param_1._2_2_,in_FPUControlWord);
          iStack_48 = (int)ROUND(fVar15);
          if (iStack_48 < 0) {
            iStack_48 = 0;
          }
          else if (0xf < iStack_48) {
            iStack_48 = 0xf;
          }
          FUN_00580ab0(iStack_48);
          iVar12 = 0;
          fVar16 = (float10)1.4426950408889634 *
                   ((float10)iStack_48 * (float10)0.27027027027027023 - (float10)2.0);
          fVar15 = ROUND(fVar16);
          fVar16 = (float10)f2xm1(fVar16 - fVar15);
          fVar15 = (float10)fscale((float10)1 + fVar16,fVar15);
          param_1 = (int *)(float)((SQRT((float10)fStack_20) * fVar15) / (float10)fStack_30);
          fStack_8 = 1.0 / (float)param_1;
          if (0 < piVar4[4]) {
            do {
              pfStack_54[iVar12] = 0.0;
              iVar12 = iVar12 + 1;
            } while (iVar12 < piVar4[4]);
          }
          *pfStack_54 = 1.0;
          fStack_30 = (float)piVar4[0x2a];
          iStack_48 = piVar4[0x2c];
          iVar12 = piVar4[7];
          fStack_20 = (float)piVar4[4];
          uStack_4 = -iStack_34 & 3;
          puVar9 = (undefined4 *)(uStack_4 + iStack_34);
          iVar6 = piVar4[0x2b];
          iVar13 = iVar12;
          puVar14 = puVar9;
          if (0 < iVar12) {
            for (; iVar13 != 0; iVar13 = iVar13 + -1) {
              *puVar14 = 0;
              puVar14 = puVar14 + 1;
            }
          }
          FUN_0058d210(pfStack_54,iVar6,fStack_30);
          iVar6 = iVar12;
          if (0 < iVar12) {
            for (; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar9 = 0;
              puVar9 = puVar9 + 1;
            }
          }
          FUN_0058d380(iStack_48,iVar12);
          iVar12 = iStack_3c;
          iVar6 = 0;
          if (0 < piVar4[4]) {
            do {
              pfStack_54[iVar6] = 0.0;
              iVar6 = iVar6 + 1;
            } while (iVar6 < piVar4[4]);
          }
          iVar6 = 0;
          if (0 < piVar4[7]) {
            do {
              *(undefined4 *)(iStack_3c + iVar6 * 4) = *(undefined4 *)(piVar4[0x2d] + iVar6 * 4);
              iVar6 = iVar6 + 1;
            } while (iVar6 < piVar4[7]);
          }
          FUN_0058d380(piVar4[0x2a],piVar4[7]);
          pfVar7 = pfStack_c;
          iVar6 = iStack_3c;
          pfVar10 = pfStack_54;
          iVar13 = 0;
          if (0 < piVar4[7]) {
            do {
              *(undefined4 *)(iVar12 + iVar13 * 4) = *(undefined4 *)(piVar4[0x2f] + iVar13 * 4);
              iVar13 = iVar13 + 1;
            } while (iVar13 < piVar4[7]);
          }
          FUN_0058d210(pfStack_54,piVar4[0x2b],piVar4[0x2c]);
          iVar12 = 0;
          if (0 < piVar4[7]) {
            do {
              *(undefined4 *)(iVar6 + iVar12 * 4) = *(undefined4 *)(piVar4[0x2f] + iVar12 * 4);
              iVar12 = iVar12 + 1;
            } while (iVar12 < piVar4[7]);
          }
          FUN_0058d210(iStack_2c,piVar4[0x2b],piVar4[0x2c]);
          uVar5 = local_1c;
          iVar6 = iStack_34;
          iVar12 = iStack_44;
          iVar13 = 0;
          if (0 < piVar4[4]) {
            iVar8 = iStack_28 - (int)pfVar7;
            iVar11 = iStack_44 - (int)pfVar7;
            do {
              pfVar10 = (float *)(iVar8 + (int)pfVar7);
              iVar13 = iVar13 + 1;
              fVar3 = *pfVar7;
              pfVar7 = pfVar7 + 1;
              *(float *)(iVar11 + -4 + (int)pfVar7) = *pfVar10 - fVar3;
              pfVar10 = pfStack_54;
            } while (iVar13 < piVar4[4]);
          }
          iVar13 = 0;
          if (0 < piVar4[4]) {
            do {
              pfVar10[iVar13] = 0.0;
              iVar13 = iVar13 + 1;
            } while (iVar13 < piVar4[4]);
          }
          iVar13 = 0;
          if (0 < piVar4[4]) {
            do {
              iVar13 = iVar13 + 1;
              *(float *)(iStack_44 + -4 + iVar13 * 4) =
                   fStack_8 * *(float *)(iStack_44 + -4 + iVar13 * 4);
            } while (iVar13 < piVar4[4]);
          }
          iVar13 = 0;
          if (0 < piVar4[4]) {
            do {
              *(undefined4 *)(local_1c + iVar13 * 4) = 0;
              iVar13 = iVar13 + 1;
            } while (iVar13 < piVar4[4]);
          }
          iVar13 = *(int *)(piVar4[0x39] + piVar4[0x3a] * 4);
          (**(code **)(iVar13 + 0x24))
                    (iStack_44,piVar4[0x2a],piVar4[0x2b],piVar4[0x2c],*(undefined4 *)(iVar13 + 0x2c)
                     ,piVar4[7],piVar4[4],local_1c,iStack_40,param_3,iStack_34);
          iVar13 = 0;
          if (0 < piVar4[4]) {
            pfVar10 = pfStack_54;
            do {
              iVar13 = iVar13 + 1;
              *pfVar10 = (float)param_1 * *(float *)((uVar5 - (int)pfStack_54) + (int)pfVar10) +
                         *pfVar10;
              pfVar10 = pfVar10 + 1;
            } while (iVar13 < piVar4[4]);
          }
          if (*(int *)(*(int *)(piVar4[0x39] + piVar4[0x3a] * 4) + 0xc) != 0) {
            iVar13 = piVar4[4];
            iVar6 = uStack_4 + iVar13 * 4 + iVar6;
            iVar11 = iVar6 + iVar13 * -4;
            iVar8 = 0;
            if (0 < iVar13) {
              do {
                *(undefined4 *)(iVar11 + iVar8 * 4) = 0;
                iVar8 = iVar8 + 1;
              } while (iVar8 < piVar4[4]);
            }
            iVar13 = 0;
            if (0 < piVar4[4]) {
              do {
                iVar8 = iVar13 * 4;
                iVar13 = iVar13 + 1;
                *(float *)(iVar12 + -4 + iVar13 * 4) = *(float *)(iVar12 + iVar8) * 2.5;
              } while (iVar13 < piVar4[4]);
            }
            iVar13 = *(int *)(piVar4[0x39] + piVar4[0x3a] * 4);
            (**(code **)(iVar13 + 0x24))
                      (iVar12,piVar4[0x2a],piVar4[0x2b],piVar4[0x2c],*(undefined4 *)(iVar13 + 0x2c),
                       piVar4[7],piVar4[4],iVar11,iStack_40,param_3,iVar6);
            iVar12 = 0;
            if (0 < piVar4[4]) {
              do {
                iVar6 = iVar12 * 4;
                iVar12 = iVar12 + 1;
                *(float *)(iVar11 + -4 + iVar12 * 4) =
                     *(float *)(iVar11 + iVar6) * (float)param_1 * 0.4;
              } while (iVar12 < piVar4[4]);
            }
            iVar12 = 0;
            if (0 < piVar4[4]) {
              pfVar10 = pfStack_54;
              do {
                iVar12 = iVar12 + 1;
                *pfVar10 = *(float *)((iVar11 - (int)pfStack_54) + (int)pfVar10) + *pfVar10;
                pfVar10 = pfVar10 + 1;
              } while (iVar12 < piVar4[4]);
            }
          }
        }
        iVar12 = iStack_2c;
        iVar6 = 0;
        if (0 < piVar4[7]) {
          do {
            *(undefined4 *)(iStack_3c + iVar6 * 4) = *(undefined4 *)(piVar4[0x2d] + iVar6 * 4);
            iVar6 = iVar6 + 1;
          } while (iVar6 < piVar4[7]);
        }
        FUN_0058d380(piVar4[0x2a],piVar4[7]);
        FUN_0058d210(iVar12,piVar4[0x2b],piVar4[0x2c],piVar4[7]);
        iStack_38 = iStack_38 + 1;
      } while (iStack_38 < piVar4[5]);
    }
    FUN_0058d880(piVar4[0xf],&DAT_0071c120,piVar4[0x12],piVar4[2],0x40,piVar4[0x16]);
    FUN_0058d880(piVar4[0x11],&DAT_0071c220,piVar4[0x13],piVar4[2],0x40,piVar4[0x17]);
    iVar12 = 0;
    if (0 < piVar4[2]) {
      do {
        fVar3 = *(float *)(piVar4[0x12] + iVar12 * 4) - *(float *)(piVar4[0x13] + iVar12 * 4);
        iVar12 = iVar12 + 1;
        *(float *)(param_2 + -4 + iVar12 * 4) = fVar3 + fVar3;
      } while (iVar12 < piVar4[2]);
    }
    iVar12 = 0;
    if (0 < piVar4[7]) {
      do {
        *(undefined4 *)(piVar4[0x25] + iVar12 * 4) = *(undefined4 *)(piVar4[0x23] + iVar12 * 4);
        iVar12 = iVar12 + 1;
      } while (iVar12 < piVar4[7]);
    }
    iVar12 = 0;
    if (0 < piVar4[7]) {
      do {
        *(undefined4 *)(piVar4[0x26] + iVar12 * 4) = *(undefined4 *)(piVar4[0x24] + iVar12 * 4);
        iVar12 = iVar12 + 1;
      } while (iVar12 < piVar4[7]);
    }
    piVar4[9] = 0;
    return true;
  }
  iVar12 = 0;
  if (0 < piVar4[3]) {
    do {
      *(undefined4 *)(piVar4[0x1c] + iVar12 * 4) = 0xda24260;
      *(undefined4 *)(piVar4[0x19] + iVar12 * 4) = 0xda24260;
      iVar12 = iVar12 + 1;
    } while (iVar12 < piVar4[3]);
  }
  iVar12 = 0;
  if (0 < piVar4[7]) {
    do {
      *(undefined4 *)(piVar4[0x2f] + iVar12 * 4) = 0;
      iVar12 = iVar12 + 1;
    } while (iVar12 < piVar4[7]);
  }
  piVar4[9] = 1;
  FUN_0058d380(piVar4[0x2a],piVar4[7],piVar4[0x2d]);
  FUN_0058d880(piVar4[0xf],&DAT_0071c120,piVar4[0x12],piVar4[2],0x40,piVar4[0x16]);
  FUN_0058d880(piVar4[0x11],&DAT_0071c220,piVar4[0x13],piVar4[2],0x40,piVar4[0x17]);
  iVar12 = 0;
  if (0 < piVar4[2]) {
    do {
      fVar3 = *(float *)(piVar4[0x12] + iVar12 * 4) - *(float *)(piVar4[0x13] + iVar12 * 4);
      iVar12 = iVar12 + 1;
      *(float *)(param_2 + -4 + iVar12 * 4) = fVar3 + fVar3;
    } while (iVar12 < piVar4[2]);
  }
  return uStack_50 == 0;
}

