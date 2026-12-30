// FUN_0058a610 at 0058a610

void FUN_0058a610(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int unaff_EBX;
  int iVar10;
  float *unaff_EDI;
  float10 fVar11;
  float10 fVar12;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  
  local_28 = 0.0;
  fVar1 = 0.0;
  fVar4 = 0.0;
  local_2c = 0.0;
  iVar8 = param_1 >> 1;
  iVar10 = 0;
  if (3 < iVar8) {
    iVar9 = (iVar8 - 4U >> 2) + 1;
    iVar10 = iVar9 * 4;
    pfVar7 = (float *)(unaff_EBX + 8);
    do {
      iVar9 = iVar9 + -1;
      fVar1 = pfVar7[1] * pfVar7[1] +
              *pfVar7 * *pfVar7 + pfVar7[-1] * pfVar7[-1] + pfVar7[-2] * pfVar7[-2] + fVar1;
      pfVar7 = pfVar7 + 4;
      local_28 = fVar1;
    } while (iVar9 != 0);
  }
  for (; iVar10 < iVar8; iVar10 = iVar10 + 1) {
    fVar1 = *(float *)(unaff_EBX + iVar10 * 4);
    local_28 = fVar1 * fVar1 + local_28;
  }
  if (3 < param_1 - iVar8) {
    iVar9 = ((param_1 - iVar8) - 4U >> 2) + 1;
    iVar10 = iVar8 * 4;
    iVar8 = iVar8 + iVar9 * 4;
    pfVar7 = (float *)(unaff_EBX + 8 + iVar10);
    do {
      iVar9 = iVar9 + -1;
      fVar4 = pfVar7[1] * pfVar7[1] +
              *pfVar7 * *pfVar7 + pfVar7[-1] * pfVar7[-1] + pfVar7[-2] * pfVar7[-2] + fVar4;
      pfVar7 = pfVar7 + 4;
      local_2c = fVar4;
    } while (iVar9 != 0);
  }
  for (; iVar8 < param_1; iVar8 = iVar8 + 1) {
    fVar1 = *(float *)(unaff_EBX + iVar8 * 4);
    local_2c = fVar1 * fVar1 + local_2c;
  }
  fVar1 = local_2c + local_28;
  fVar4 = (fVar1 + 6000.0) * 0.6931472;
  local_30 = ((fVar4 - unaff_EDI[7]) * (fVar4 - unaff_EDI[7]) +
             (fVar4 - unaff_EDI[6]) * (fVar4 - unaff_EDI[6]) +
             (fVar4 - unaff_EDI[5]) * (fVar4 - unaff_EDI[5]) +
             (fVar4 - unaff_EDI[4]) * (fVar4 - unaff_EDI[4]) +
             (fVar4 - unaff_EDI[3]) * (fVar4 - unaff_EDI[3])) * 0.006666667;
  if (1.0 < local_30) {
    local_30 = 1.0;
  }
  fVar5 = param_2 - 0.4;
  fVar6 = ABS(fVar5) * fVar5 * 3.0;
  fVar3 = fVar1 * *unaff_EDI + (1.0 - *unaff_EDI) * unaff_EDI[1];
  unaff_EDI[1] = fVar3;
  unaff_EDI[0xc] = unaff_EDI[0xd] / unaff_EDI[0xe];
  fVar11 = (float10)FUN_006b1240();
  fVar2 = (float)fVar11;
  if ((unaff_EDI[0xe] < 0.06) && (6000.0 < fVar1)) {
    unaff_EDI[0xd] = fVar2 * 0.05;
  }
  if ((((((fVar6 < 0.3) && (local_30 < 0.2)) && (fVar2 < unaff_EDI[0xc] * 1.2)) ||
       (((fVar6 < 0.3 && (local_30 < 0.05)) && (fVar2 < unaff_EDI[0xc] * 1.5)))) ||
      (((fVar6 < 0.4 && (local_30 < 0.05)) && (fVar2 < unaff_EDI[0xc] * 1.2)))) ||
     ((fVar6 < 0.0 && (local_30 < 0.05)))) {
    unaff_EDI[0xf] = (float)((int)unaff_EDI[0xf] + 1);
    fVar6 = unaff_EDI[0xc] * 3.0;
    if (fVar2 <= unaff_EDI[0xc] * 3.0) {
      fVar6 = fVar2;
    }
    if (3 < (int)unaff_EDI[0xf]) {
      unaff_EDI[0xd] = fVar6 * 0.05 + unaff_EDI[0xd] * 0.95;
      unaff_EDI[0xe] = unaff_EDI[0xe] * 0.95 + 0.05;
    }
  }
  else {
    unaff_EDI[0xf] = 0.0;
  }
  if ((fVar2 < unaff_EDI[0xc]) && (6000.0 < fVar1)) {
    unaff_EDI[0xd] = fVar2 * 0.05 + unaff_EDI[0xd] * 0.95;
    unaff_EDI[0xe] = unaff_EDI[0xe] * 0.95 + 0.05;
  }
  if (fVar1 < 30000.0) {
    fVar11 = (float10)6.3;
    if (fVar1 < 10000.0) {
      fVar11 = (float10)5.6;
    }
    if (fVar1 < 3000.0) {
      fVar11 = fVar11 - (float10)0.7;
    }
    goto LAB_0058aaea;
  }
  local_30 = ((fVar1 + 1.0) / (unaff_EDI[2] + 1.0)) * 0.6931472;
  local_38 = ((fVar1 + 1.0) / (fVar3 + 1.0)) * 0.6931472;
  if (-5.0 <= local_38) {
    if (local_38 <= 2.0) {
      if (local_38 <= 0.0) {
        fVar11 = (float10)7.0;
      }
      else {
        fVar11 = (float10)local_38 * (float10)0.6 + (float10)7.0;
      }
    }
    else {
      local_38 = 2.0;
      fVar11 = (float10)2.0 * (float10)0.6 + (float10)7.0;
    }
    if (local_38 < 0.0) goto LAB_0058aa8c;
  }
  else {
    fVar11 = (float10)7.0;
    local_38 = -5.0;
LAB_0058aa8c:
    fVar11 = (float10)local_38 * (float10)0.5 + fVar11;
  }
  if (0.0 < local_30) {
    if (5.0 < local_30) {
      local_30 = 5.0;
    }
    fVar11 = (float10)local_30 * (float10)0.5 + fVar11;
  }
  if (local_28 * 1.6 < local_2c) {
    fVar11 = fVar11 + (float10)0.5;
  }
LAB_0058aaea:
  unaff_EDI[2] = fVar1;
  fVar12 = (float10)param_2 * (float10)0.4 + (float10)unaff_EDI[10] * (float10)0.6;
  unaff_EDI[10] = (float)fVar12;
  fVar11 = ((fVar12 - (float10)0.4) + (float10)fVar5) * (float10)2.2 + fVar11;
  if (fVar11 < (float10)unaff_EDI[0xb]) {
    fVar11 = (fVar11 + (float10)unaff_EDI[0xb]) * (float10)0.5;
  }
  if ((float10)4.0 <= fVar11) {
    if ((float10)10.0 < fVar11) {
      fVar11 = (float10)10.0;
    }
  }
  else {
    fVar11 = (float10)4.0;
  }
  fVar2 = unaff_EDI[0xf];
  if (2 < (int)fVar2) {
    fVar11 = (float10)4.0;
  }
  if (fVar2 != 0.0) {
    fVar11 = fVar11 - ((float10)0.6931471805599453 * ((float10)(int)fVar2 + (float10)3.0) -
                      (float10)0.6931471805599453 * (float10)3.0);
  }
  if (fVar11 < (float10)0.0) {
    fVar11 = (float10)0.0;
  }
  if (fVar1 < 60000.0) {
    if (2 < (int)fVar2) {
      fVar11 = fVar11 - ((float10)0.6931471805599453 * ((float10)(int)fVar2 + (float10)3.0) -
                        (float10)0.6931471805599453 * (float10)3.0) * (float10)0.5;
    }
    if ((fVar1 < 10000.0) && (2 < (int)fVar2)) {
      fVar11 = fVar11 - ((float10)0.6931471805599453 * ((float10)(int)fVar2 + (float10)3.0) -
                        (float10)0.6931471805599453 * (float10)3.0) * (float10)0.5;
    }
    if (fVar11 < (float10)0.0) {
      fVar11 = (float10)0.0;
    }
    fVar11 = (float10)0.6931471805599453 * (float10)fVar1 * (float10)1.6666666666666667e-05 *
             (float10)0.3 + fVar11;
  }
  if (fVar11 < (float10)-1.0) {
    fVar11 = (float10)-1.0;
  }
  unaff_EDI[0xb] = (float)fVar11;
  unaff_EDI[9] = param_2;
  unaff_EDI[7] = unaff_EDI[6];
  unaff_EDI[6] = unaff_EDI[5];
  unaff_EDI[5] = unaff_EDI[4];
  unaff_EDI[4] = unaff_EDI[3];
  unaff_EDI[3] = fVar4;
  return;
}

