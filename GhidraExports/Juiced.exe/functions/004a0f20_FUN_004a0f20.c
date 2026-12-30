// FUN_004a0f20 at 004a0f20

void __thiscall FUN_004a0f20(int param_1,int *param_2,float param_3,int param_4,float *param_5)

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
  int in_EAX;
  int *piVar12;
  float *pfVar13;
  int iVar14;
  int unaff_EBX;
  int unaff_EDI;
  
  piVar12 = param_2 + in_EAX * 4;
  if ((piVar12[1] - *piVar12 & 0xfffffffcU) == 0) {
    iVar14 = *param_2;
  }
  else {
    iVar14 = *piVar12;
  }
  pfVar13 = *(float **)(iVar14 + param_1 * 4);
  fVar2 = *pfVar13;
  fVar3 = pfVar13[2];
  if ((piVar12[1] - *piVar12 & 0xfffffffcU) == 0) {
    iVar14 = *param_2;
  }
  else {
    iVar14 = *piVar12;
  }
  pfVar13 = *(float **)(iVar14 + param_4 * 4);
  fVar4 = *pfVar13;
  fVar5 = pfVar13[1];
  fVar6 = pfVar13[2];
  if ((piVar12[1] - *piVar12 & 0xfffffffcU) == 0) {
    iVar14 = *param_2;
  }
  else {
    iVar14 = *piVar12;
  }
  pfVar13 = *(float **)(iVar14 + unaff_EDI * 4);
  fVar7 = *pfVar13;
  fVar8 = pfVar13[1];
  fVar9 = pfVar13[2];
  if ((piVar12[1] - *piVar12 & 0xfffffffcU) == 0) {
    pfVar13 = *(float **)(*param_2 + unaff_EBX * 4);
  }
  else {
    pfVar13 = *(float **)(*piVar12 + unaff_EBX * 4);
  }
  fVar1 = pfVar13[2];
  fVar11 = *pfVar13 * 0.5;
  fVar10 = *pfVar13 * 0.0;
  *param_5 = (fVar7 + fVar2) * 0.0 + fVar10 + fVar4 +
             (((fVar4 * 0.0 + fVar7 * 0.5 + fVar10) - fVar2 * 0.5) +
             ((((fVar7 + fVar7) - fVar11) - fVar4 * 2.5) + fVar2 +
             ((fVar4 * 1.5 + (fVar11 - fVar7 * 1.5)) - fVar2 * 0.5) * param_3) * param_3) * param_3;
  fVar2 = fVar1 * 0.5;
  fVar1 = fVar1 * 0.0;
  param_5[2] = (fVar9 + fVar3) * 0.0 + fVar1 + fVar6 +
               (((fVar6 * 0.0 + fVar9 * 0.5 + fVar1) - fVar3 * 0.5) +
               ((((fVar9 + fVar9) - fVar2) - fVar6 * 2.5) + fVar3 +
               ((fVar6 * 1.5 + (fVar2 - fVar9 * 1.5)) - fVar3 * 0.5) * param_3) * param_3) * param_3
  ;
  param_5[1] = (fVar8 - fVar5) * param_3 + fVar5;
  return;
}

