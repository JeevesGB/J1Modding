// FUN_0054af40 at 0054af40

void FUN_0054af40(float param_1,float param_2,float param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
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
  float fVar14;
  float fVar15;
  bool bVar16;
  float fVar17;
  float *pfVar18;
  int iVar19;
  bool bVar20;
  int unaff_ESI;
  int *unaff_EDI;
  int local_1c;
  
  iVar19 = 0x28;
  pfVar18 = (float *)(unaff_ESI + 0xc);
  local_1c = 3;
  bVar20 = param_3 < param_2 * *(float *)(unaff_ESI + 0x38) + param_1 * *(float *)(unaff_ESI + 0x34)
  ;
  do {
    bVar16 = param_3 < param_2 * pfVar18[1] + param_1 * *pfVar18;
    if (bVar20 != bVar16) {
      pfVar1 = (float *)(iVar19 + 0x10 + unaff_ESI);
      pfVar2 = (float *)(iVar19 + 0xc + unaff_ESI);
      fVar4 = param_1 * *pfVar2 + param_2 * *pfVar1;
      fVar17 = (param_3 - fVar4) / ((param_2 * pfVar18[1] + param_1 * *pfVar18) - fVar4);
      fVar4 = pfVar18[-2];
      fVar5 = *(float *)(iVar19 + 4 + unaff_ESI);
      fVar6 = *(float *)(iVar19 + 4 + unaff_ESI);
      pfVar3 = (float *)(iVar19 + 8 + unaff_ESI);
      fVar7 = pfVar18[-1];
      fVar8 = *pfVar3;
      fVar9 = *pfVar3;
      fVar10 = *pfVar18;
      fVar11 = *pfVar2;
      fVar12 = *pfVar2;
      pfVar2 = (float *)(unaff_EDI + *unaff_EDI * 5 + 1);
      fVar13 = pfVar18[1];
      fVar14 = *pfVar1;
      fVar15 = *pfVar1;
      *pfVar2 = (pfVar18[-3] - *(float *)(iVar19 + unaff_ESI)) * fVar17 +
                *(float *)(iVar19 + unaff_ESI);
      pfVar2[1] = (fVar4 - fVar5) * fVar17 + fVar6;
      pfVar2[2] = (fVar7 - fVar8) * fVar17 + fVar9;
      pfVar2[3] = (fVar10 - fVar11) * fVar17 + fVar12;
      pfVar2[4] = (fVar13 - fVar14) * fVar17 + fVar15;
      *unaff_EDI = *unaff_EDI + 1;
    }
    if (bVar16) {
      pfVar1 = (float *)(unaff_EDI + *unaff_EDI * 5 + 1);
      *pfVar1 = pfVar18[-3];
      pfVar1[1] = pfVar18[-2];
      pfVar1[2] = pfVar18[-1];
      pfVar1[3] = *pfVar18;
      pfVar1[4] = pfVar18[1];
      *unaff_EDI = *unaff_EDI + 1;
    }
    iVar19 = (-0xc - unaff_ESI) + (int)pfVar18;
    pfVar18 = pfVar18 + 5;
    local_1c = local_1c + -1;
    bVar20 = bVar16;
  } while (local_1c != 0);
  return;
}

