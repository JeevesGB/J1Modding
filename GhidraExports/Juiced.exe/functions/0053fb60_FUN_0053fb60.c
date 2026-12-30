// FUN_0053fb60 at 0053fb60

void FUN_0053fb60(float param_1)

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
  int iVar13;
  float *pfVar14;
  int unaff_ESI;
  float *unaff_EDI;
  float10 fVar15;
  
  fVar15 = (float10)thunk_FUN_0040ae67((double)param_1);
  iVar13 = (int)ROUND((float)fVar15);
  param_1 = param_1 - (float)iVar13;
  if (*(int *)(unaff_ESI + 0xb4) == 0) {
    iVar13 = iVar13 % (*(int *)(unaff_ESI + 0xa8) - *(int *)(unaff_ESI + 0xa4) >> 6);
  }
  else {
    if (iVar13 < 0) {
      iVar13 = 0;
      param_1 = 0.0;
    }
    if (*(int *)(unaff_ESI + 0xa8) - *(int *)(unaff_ESI + 0xa4) >> 6 <= iVar13) {
      param_1 = 1.0;
      iVar13 = (*(int *)(unaff_ESI + 0xa8) - *(int *)(unaff_ESI + 0xa4) >> 6) + -1;
    }
  }
  fVar9 = param_1 * param_1;
  pfVar14 = (float *)(iVar13 * 0x40 + *(int *)(unaff_ESI + 0xa4));
  fVar1 = pfVar14[1];
  fVar2 = pfVar14[2];
  fVar3 = pfVar14[5];
  fVar12 = (1.0 - param_1) * (1.0 - param_1);
  fVar4 = pfVar14[10];
  fVar5 = pfVar14[6];
  fVar6 = pfVar14[9];
  fVar7 = pfVar14[0xd];
  fVar8 = pfVar14[0xe];
  fVar11 = (3.0 - param_1 * 12.0) + fVar9 * 9.0;
  fVar10 = param_1 * 6.0 - fVar9 * 9.0;
  *unaff_EDI = pfVar14[0xc] * fVar9 * 3.0 +
               *pfVar14 * fVar12 * -3.0 + fVar11 * pfVar14[4] + pfVar14[8] * fVar10;
  unaff_EDI[1] = fVar1 * fVar12 * -3.0 + fVar7 * fVar9 * 3.0 + fVar11 * fVar3 + fVar6 * fVar10;
  unaff_EDI[3] = 1.0;
  unaff_EDI[2] = fVar2 * fVar12 * -3.0 + fVar8 * fVar9 * 3.0 + fVar11 * fVar5 + fVar10 * fVar4;
  return;
}

