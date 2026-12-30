// FUN_004a1120 at 004a1120

void __thiscall FUN_004a1120(int param_1,int *param_2,float param_3,int param_4,float *param_5)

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
  int in_EAX;
  int *piVar10;
  float *pfVar11;
  int iVar12;
  int unaff_EBX;
  int unaff_EDI;
  
  piVar10 = param_2 + in_EAX * 4;
  if ((piVar10[1] - *piVar10 & 0xfffffffcU) == 0) {
    iVar12 = *param_2;
  }
  else {
    iVar12 = *piVar10;
  }
  pfVar11 = *(float **)(iVar12 + param_1 * 4);
  fVar3 = *pfVar11;
  fVar4 = pfVar11[2];
  if ((piVar10[1] - *piVar10 & 0xfffffffcU) == 0) {
    iVar12 = *param_2;
  }
  else {
    iVar12 = *piVar10;
  }
  pfVar11 = *(float **)(iVar12 + unaff_EDI * 4);
  fVar5 = *pfVar11;
  fVar6 = pfVar11[2];
  if ((piVar10[1] - *piVar10 & 0xfffffffcU) == 0) {
    iVar12 = *param_2;
  }
  else {
    iVar12 = *piVar10;
  }
  pfVar11 = *(float **)(iVar12 + unaff_EBX * 4);
  fVar7 = *pfVar11;
  fVar1 = pfVar11[2];
  if ((piVar10[1] - *piVar10 & 0xfffffffcU) == 0) {
    pfVar11 = *(float **)(*param_2 + param_4 * 4);
  }
  else {
    pfVar11 = *(float **)(*piVar10 + param_4 * 4);
  }
  fVar2 = pfVar11[2];
  fVar9 = *pfVar11 * 0.5;
  fVar8 = fVar3 * 0.5;
  fVar3 = (((fVar7 + fVar7) - fVar9) - fVar5 * 2.5) + fVar3;
  *param_5 = ((fVar7 * 0.5 + (*pfVar11 + fVar5) * 0.0) - fVar8) +
             (fVar3 + fVar3 + ((fVar5 * 1.5 + (fVar9 - fVar7 * 1.5)) - fVar8) * param_3 * 3.0) *
             param_3;
  fVar5 = fVar2 * 0.5;
  fVar3 = fVar4 * 0.5;
  fVar4 = (((fVar1 + fVar1) - fVar5) - fVar6 * 2.5) + fVar4;
  param_5[2] = ((fVar1 * 0.5 + (fVar2 + fVar6) * 0.0) - fVar3) +
               (fVar4 + fVar4 + ((fVar6 * 1.5 + (fVar5 - fVar1 * 1.5)) - fVar3) * param_3 * 3.0) *
               param_3;
  param_5[1] = 0.0;
  FUN_00407c00();
  return;
}

