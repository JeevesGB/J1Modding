// FUN_0049bc20 at 0049bc20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049bc20(void)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  int *in_EAX;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  float10 fVar14;
  float10 fVar15;
  
  iVar10 = in_EAX[3];
  in_EAX[0x47] = 0;
  in_EAX[0x48] = 0;
  in_EAX[0x49] = 0;
  in_EAX[0x4a] = 0;
  fVar1 = *(float *)(iVar10 + 0x30);
  fVar2 = *(float *)(iVar10 + 0x10);
  piVar9 = (int *)in_EAX[0x1e];
  bVar5 = true;
  if ((piVar9[0x10] == 1) && (in_EAX[0x20] == 0)) {
    bVar5 = false;
  }
  iVar13 = in_EAX[0x20] + -1;
  if (iVar13 < 0) {
    iVar13 = (piVar9[1] - *piVar9 >> 2) + -1;
  }
  if (bVar5) {
    iVar11 = in_EAX[0x1f];
    if ((piVar9[iVar11 * 4 + 1] - piVar9[iVar11 * 4] & 0xfffffffcU) == 0) {
      iVar8 = *piVar9;
    }
    else {
      iVar8 = piVar9[iVar11 * 4];
    }
    pfVar12 = *(float **)(iVar8 + iVar13 * 4);
    fVar6 = fVar2 - *pfVar12;
    fVar7 = fVar1 - pfVar12[2];
    iVar8 = *(int *)(piVar9[iVar11 * 4] + iVar13 * 4);
    piVar3 = piVar9 + iVar11 * 4;
    if ((piVar3[1] - *piVar3 & 0xfffffffcU) == 0) {
      pfVar12 = *(float **)(*piVar9 + in_EAX[0x20] * 4);
    }
    else {
      pfVar12 = *(float **)(*piVar3 + in_EAX[0x20] * 4);
    }
    fVar4 = *(float *)(iVar10 + 0x20) - pfVar12[1];
    if (fVar6 * *(float *)(iVar8 + 0x10) +
        *(float *)(iVar8 + 0x14) * 0.0 + fVar7 * *(float *)(iVar8 + 0x18) < 0.0) {
      fVar14 = (float10)FUN_00407c80(fVar4 * fVar4 +
                                     (fVar1 - pfVar12[2]) * (fVar1 - pfVar12[2]) +
                                     (fVar2 - *pfVar12) * (fVar2 - *pfVar12));
      fVar15 = (float10)FUN_00407c80(fVar7 * fVar7 + fVar6 * fVar6);
      if ((((fVar15 < (float10)(float)fVar14) && (in_EAX[0x20] = iVar13, iVar13 == 0)) &&
          (iVar10 = in_EAX[0x3f], 0 < iVar10)) && (in_EAX[0x40] == iVar10)) {
        in_EAX[0x3f] = iVar10 + -1;
      }
    }
  }
  iVar10 = in_EAX[0x1f];
  piVar9 = (int *)in_EAX[0x1e];
  iVar13 = in_EAX[0x20];
  if ((piVar9[iVar10 * 4 + 1] - piVar9[iVar10 * 4] & 0xfffffffcU) == 0) {
    iVar11 = *piVar9;
  }
  else {
    iVar11 = piVar9[iVar10 * 4];
  }
  pfVar12 = *(float **)(iVar11 + iVar13 * 4);
  iVar11 = *(int *)(piVar9[iVar10 * 4] + iVar13 * 4);
  fVar1 = (fVar2 - *pfVar12) * *(float *)(iVar11 + 0x10) +
          *(float *)(iVar11 + 0x14) * 0.0 + (fVar1 - pfVar12[2]) * *(float *)(iVar11 + 0x18);
  in_EAX[0x21] = (int)fVar1;
  in_EAX[0x22] = (int)((-1.0 / *(float *)(*(int *)(piVar9[iVar10 * 4] + iVar13 * 4) + 0x20)) * fVar1
                      );
  fVar1 = (float)in_EAX[0x22];
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  in_EAX[0x22] = (int)fVar1;
  in_EAX[0x22] = (int)(1.0 - (float)in_EAX[0x22]);
  if ((float)in_EAX[0x21] <= 0.0) goto LAB_0049c201;
  in_EAX[0x20] = in_EAX[0x20] + 1;
  piVar9 = (int *)in_EAX[0x1e];
  in_EAX[0x22] = 0;
  if (piVar9[1] - *piVar9 >> 2 <= in_EAX[0x20]) {
    in_EAX[0x20] = 0;
  }
  iVar10 = in_EAX[0x31];
  if (((iVar10 < 5) && (piVar9[iVar10 * 3 + 0x2d] <= in_EAX[0x20])) &&
     ((in_EAX[0x20] < piVar9[iVar10 * 3 + 0x30] || (iVar10 == 4)))) {
    if (*(int *)(in_EAX[2] + 8) == 0) {
      iVar13 = piVar9[iVar10 * 3 + 0x2f];
      if (((-1 < iVar13) && (piVar3 = (int *)in_EAX[1], iVar13 < piVar3[1] - *piVar3 >> 2)) &&
         ((*(int *)(*(int *)(*piVar3 + iVar13 * 4) + 0x104) < in_EAX[0x41] &&
          ((float)piVar9[iVar10 * 3 + 0x2e] != 0.0)))) {
        in_EAX[0x32] = (int)((float)in_EAX[0x3c] - (float)piVar9[iVar10 * 3 + 0x2e]);
      }
      piVar9 = piVar9 + iVar10 * 3;
      iVar10 = in_EAX[0x3c];
      piVar9[0x2f] = *in_EAX;
LAB_0049c03b:
      piVar9[0x2e] = iVar10;
    }
    else {
      iVar13 = piVar9[iVar10 * 3 + 0x2f];
      if (((-1 < iVar13) && (piVar3 = (int *)in_EAX[1], iVar13 < piVar3[1] - *piVar3 >> 2)) &&
         ((iVar13 = *(int *)(*piVar3 + iVar13 * 4), *(int *)(*(int *)(iVar13 + 8) + 8) == 0 &&
          ((*(int *)(iVar13 + 0x104) < in_EAX[0x41] && ((float)piVar9[iVar10 * 3 + 0x2e] != 0.0)))))
         ) {
        *(float *)(iVar13 + 0xcc) = (float)in_EAX[0x3c] - (float)piVar9[iVar10 * 3 + 0x2e];
      }
      iVar10 = in_EAX[0x1e] + in_EAX[0x31] * 0xc;
      *(undefined4 *)(iVar10 + 0xb8) = 0;
      *(undefined4 *)(iVar10 + 0xbc) = 0xffffffff;
      iVar10 = *(int *)**(undefined4 **)(*(int *)(SUB_0075dc74 + 0x34) + 0xc);
      if (((iVar10 != 0) && (iVar10 = *(int *)(iVar10 + 4), iVar10 != 0)) &&
         (in_EAX[0x41] < *(int *)(*(int *)(iVar10 + 0x494) + 0x104))) {
        piVar9 = (int *)(in_EAX[0x1e] + in_EAX[0x31] * 0xc);
        iVar10 = in_EAX[0x3c];
        piVar9[0x2f] = *in_EAX;
        goto LAB_0049c03b;
      }
    }
    iVar10 = in_EAX[0x31];
    if (iVar10 != 0) {
      in_EAX[0x4a] = 1;
      if ((float)in_EAX[iVar10 + 0x5a] == 0.0) {
        in_EAX[iVar10 + 0x5a] = in_EAX[0x3d];
        in_EAX[0x5f] = 0;
      }
      else {
        in_EAX[0x5f] = (int)((float)in_EAX[0x3d] - (float)in_EAX[iVar10 + 0x5a]);
        if ((float)in_EAX[0x3d] < (float)in_EAX[iVar10 + 0x5a]) {
          in_EAX[iVar10 + 0x5a] = in_EAX[0x3d];
        }
      }
    }
    in_EAX[0x31] = in_EAX[0x31] + 1;
  }
  if ((in_EAX[0x20] == 1) ||
     ((*(int *)(in_EAX[0x1e] + 0x40) == 1 && (in_EAX[0x20] == *(int *)(in_EAX[0x1e] + 0x44) + 1))))
  {
    if (((float)in_EAX[0x3e] == 0.0) && (in_EAX[0x3f] != 0)) {
      in_EAX[0x5f] = 0;
    }
    else {
      in_EAX[0x5f] = (int)((float)in_EAX[0x3d] - (float)in_EAX[0x3e]);
    }
    if (in_EAX[0x3f] == 0) {
      in_EAX[0x5f] = 0;
    }
    iVar10 = in_EAX[0x3f] + 1;
    in_EAX[0x3f] = iVar10;
    if (((*(int *)(in_EAX[0x1e] + 0x40) == 1) || (4 < in_EAX[0x31])) || (in_EAX[0x40] == 0)) {
      in_EAX[0x40] = iVar10;
      in_EAX[0x25] = 0;
      if ((in_EAX[0x46] == 0) && (1 < iVar10)) {
        if (((float)in_EAX[0x3d] < (float)in_EAX[0x3e]) || ((float)in_EAX[0x3e] == 0.0)) {
          in_EAX[0x3e] = in_EAX[0x3d];
          in_EAX[0x48] = 1;
        }
        iVar10 = FUN_0049fb80(in_EAX[0x3d]);
        if (iVar10 != 0) {
          in_EAX[0x3e] = in_EAX[0x3d];
          in_EAX[0x49] = 1;
        }
      }
      if ((1 < in_EAX[0x3f]) && (in_EAX[0x47] = 1, in_EAX[0x3f] + -1 < *(int *)(in_EAX[1] + 0x34)))
      {
        in_EAX[0x3d] = 0;
      }
      in_EAX[0x31] = 1;
    }
    if ((in_EAX[0x3f] + -1 == *(int *)(in_EAX[1] + 0x34)) && (in_EAX[0x46] == 0)) {
      thunk_FUN_0040aa78();
    }
  }
LAB_0049c201:
  iVar10 = in_EAX[0x20] + -1;
  in_EAX[0x21] = (int)-(float)in_EAX[0x21];
  if (iVar10 < 0) {
    iVar10 = (((int *)in_EAX[0x1e])[1] - *(int *)in_EAX[0x1e] >> 2) + -1;
  }
  iVar13 = *(int *)in_EAX[0x1e];
  fVar1 = *(float *)(*(int *)(iVar13 + in_EAX[0x20] * 4) + 0x20) * (float)in_EAX[0x22] +
          *(float *)(*(int *)(iVar13 + iVar10 * 4) + 0x28);
  in_EAX[0x24] = (int)fVar1;
  if ((float)in_EAX[0x25] <= fVar1) {
    in_EAX[0x19] = 0;
  }
  else {
    in_EAX[0x19] = 1;
  }
  fVar1 = (float)in_EAX[0x26];
  in_EAX[0x26] = in_EAX[0x24];
  in_EAX[0x25] = in_EAX[0x24];
  if (0 < in_EAX[0x3f]) {
    in_EAX[0x26] = (int)((float)in_EAX[0x3f] * (float)((int *)in_EAX[0x1e])[0xc] +
                        (float)in_EAX[0x24]);
  }
  in_EAX[0x2b] = (int)(((float)in_EAX[0x26] - fVar1) + (float)in_EAX[0x2b]);
  if (*(int *)(in_EAX[2] + 8) == 0) {
    iVar10 = in_EAX[0x1e];
    in_EAX[0x52] = 0;
    if ((*(int *)(iVar10 + 0xf4) - *(int *)(iVar10 + 0xf0) & 0xfffffffcU) != 0) {
      iVar13 = in_EAX[0x51];
      piVar9 = *(int **)(*(int *)(iVar10 + 0xf0) + iVar13 * 4);
      if ((iVar13 == 0) && (*piVar9 < in_EAX[0x20])) {
        fVar1 = (*(float *)(iVar10 + 0x30) - (float)in_EAX[0x24]) + (float)piVar9[3];
      }
      else {
        fVar1 = (float)piVar9[3] - (float)in_EAX[0x24];
      }
      if (((0.0 < fVar1) &&
          (fVar1 = fVar1 / (*(float *)(*(int *)(in_EAX[2] + 0x168) + 0x1a0) * 100.0), 0.0 < fVar1))
         && (fVar1 < _DAT_007245a4)) {
        in_EAX[0x52] = piVar9[2];
      }
      iVar11 = in_EAX[0x20];
      if ((piVar9[1] < iVar11) &&
         (in_EAX[0x51] = iVar13 + 1,
         *(int *)(iVar10 + 0xf4) - *(int *)(iVar10 + 0xf0) >> 2 <= iVar13 + 1)) {
        in_EAX[0x51] = 0;
      }
      if ((*piVar9 < iVar11) && (iVar11 < piVar9[1])) {
        in_EAX[0x52] = piVar9[2];
      }
      iVar13 = in_EAX[0x51] + -1;
      if ((-1 < iVar13) && (iVar11 < **(int **)(*(int *)(iVar10 + 0xf0) + iVar13 * 4))) {
        in_EAX[0x51] = iVar13;
      }
    }
  }
  return;
}

