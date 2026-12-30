// FUN_00505420 at 00505420

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00505420(float param_1,float param_2)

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
  float *unaff_EBX;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float local_54;
  
  fVar1 = unaff_EDI[3];
  fVar2 = *unaff_EDI - *unaff_EBX;
  fVar3 = unaff_EDI[1] - unaff_EBX[1];
  fVar4 = unaff_EDI[2] - unaff_EBX[2];
  fVar11 = (float10)FUN_00407c80(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
  fVar5 = 1.0 / (float)fVar11;
  fVar7 = fVar3 * fVar5 * unaff_ESI[1] + fVar4 * fVar5 * unaff_ESI[2] + fVar2 * fVar5 * *unaff_ESI;
  fVar6 = fVar2 * fVar5 - *unaff_ESI * fVar7;
  fVar8 = fVar3 * fVar5 - unaff_ESI[1] * fVar7;
  fVar5 = fVar4 * fVar5 - unaff_ESI[2] * fVar7;
  fVar7 = fVar5 * unaff_ESI[1] - fVar8 * unaff_ESI[2];
  fVar9 = fVar6 * unaff_ESI[2] - fVar5 * *unaff_ESI;
  fVar10 = fVar8 * *unaff_ESI - fVar6 * unaff_ESI[1];
  fVar12 = (float10)FUN_00407c80(fVar6 * fVar6 + fVar8 * fVar8 + fVar5 * fVar5);
  fVar12 = (float10)1.0 / (fVar12 + (float10)1.1920929e-07);
  fVar13 = (float10)FUN_00407c80(fVar7 * fVar7 + fVar9 * fVar9 + fVar10 * fVar10);
  fVar13 = (float10)1.0 / (fVar13 + (float10)1.1920929e-07);
  fVar2 = fVar3 * unaff_ESI[1] + fVar4 * unaff_ESI[2] + fVar2 * *unaff_ESI;
  fVar4 = *unaff_EDI - (*unaff_EBX + *unaff_ESI * fVar2);
  fVar3 = unaff_EDI[1] - (unaff_EBX[1] + unaff_ESI[1] * fVar2);
  fVar2 = unaff_EDI[2] - (unaff_EBX[2] + unaff_ESI[2] * fVar2);
  fVar14 = (float10)FUN_00407c80(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2);
  if (fVar14 < (float10)_DAT_007246f0) {
    fVar14 = (float10)_DAT_007246f0;
  }
  unaff_EDI[8] = 0.0;
  unaff_EDI[0xd] = fVar1;
  unaff_EDI[0xc] = (float)((float10)fVar5 * fVar12) * -1.0;
  unaff_EDI[10] = (float)((float10)fVar6 * fVar12) * -1.0;
  unaff_EDI[0xb] = (float)((float10)fVar8 * fVar12) * -1.0;
  unaff_EDI[0x11] = local_54;
  unaff_EDI[0x10] = (float)((float10)fVar10 * fVar13) * param_2;
  unaff_EDI[0xe] = (float)((float10)fVar7 * fVar13) * param_2;
  unaff_EDI[0xf] = (float)((float10)fVar9 * fVar13) * param_2;
  unaff_EDI[7] = (float)fVar14;
  fVar11 = ((float10)param_1 * (float10)20.0) /
           (fVar14 * fVar14 * (float10)(float)fVar11 + (float10)5.0);
  unaff_EDI[9] = (float)fVar11;
  if ((float10)DAT_007246ec < fVar11) {
    unaff_EDI[9] = DAT_007246ec;
  }
  if (unaff_EDI[9] < _DAT_007246e8 * 0.1) {
    unaff_EDI[9] = 0.0;
    fVar14 = (float10)0.0;
  }
  return fVar14;
}

