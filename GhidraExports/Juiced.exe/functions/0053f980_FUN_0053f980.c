// FUN_0053f980 at 0053f980

void FUN_0053f980(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  float *pfVar15;
  int unaff_ESI;
  float *unaff_EDI;
  float10 fVar16;
  
  fVar16 = (float10)thunk_FUN_0040ae67((double)param_1);
  iVar14 = (int)ROUND((float)fVar16);
  param_1 = param_1 - (float)iVar14;
  if (*(int *)(unaff_ESI + 0xb4) == 0) {
    iVar14 = iVar14 % (*(int *)(unaff_ESI + 0xa8) - *(int *)(unaff_ESI + 0xa4) >> 6);
    if (iVar14 < 0) {
      iVar14 = 0;
    }
  }
  else {
    if (iVar14 < 0) {
      iVar14 = 0;
      param_1 = 0.0;
    }
    if (*(int *)(unaff_ESI + 0xa8) - *(int *)(unaff_ESI + 0xa4) >> 6 <= iVar14) {
      param_1 = 1.0;
      iVar14 = (*(int *)(unaff_ESI + 0xa8) - *(int *)(unaff_ESI + 0xa4) >> 6) + -1;
    }
  }
  pfVar15 = (float *)(iVar14 * 0x40 + *(int *)(unaff_ESI + 0xa4));
  fVar2 = pfVar15[2];
  fVar1 = pfVar15[1];
  fVar3 = pfVar15[5];
  fVar4 = pfVar15[6];
  fVar5 = pfVar15[9];
  fVar9 = param_1 * param_1;
  fVar6 = pfVar15[10];
  fVar7 = pfVar15[0xd];
  fVar10 = fVar9 * param_1;
  fVar8 = pfVar15[0xe];
  fVar11 = 1.0 - param_1;
  fVar12 = fVar11 * fVar11;
  fVar13 = fVar12 * fVar11;
  *unaff_EDI = pfVar15[0xc] * fVar10 +
               *pfVar15 * fVar13 +
               pfVar15[4] * fVar12 * param_1 * 3.0 + pfVar15[8] * fVar11 * fVar9 * 3.0;
  unaff_EDI[1] = fVar7 * fVar10 +
                 fVar1 * fVar13 + fVar3 * fVar12 * param_1 * 3.0 + fVar5 * fVar11 * fVar9 * 3.0;
  unaff_EDI[3] = 1.0;
  unaff_EDI[2] = fVar8 * fVar10 +
                 fVar2 * fVar13 + fVar4 * fVar12 * param_1 * 3.0 + fVar6 * fVar11 * fVar9 * 3.0;
  return;
}

