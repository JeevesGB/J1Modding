// FUN_00538fd0 at 00538fd0

undefined4 FUN_00538fd0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int unaff_EBX;
  float *unaff_EDI;
  
  pfVar8 = param_1;
  puVar9 = (undefined4 *)FUN_00489570(&param_1);
  *(undefined4 *)(unaff_EBX + 0x8d0) = *puVar9;
  *(undefined4 *)(unaff_EBX + 0x8d4) = puVar9[1];
  *(undefined4 *)(unaff_EBX + 0x8d8) = puVar9[2];
  *(undefined4 *)(unaff_EBX + 0x8dc) = puVar9[3];
  fVar1 = unaff_EDI[4];
  fVar2 = pfVar8[4];
  if ((float)param_1 < fVar1 + fVar2) {
    fVar6 = *unaff_EDI;
    fVar3 = unaff_EDI[3];
    fVar7 = unaff_EDI[1];
    fVar4 = *pfVar8;
    fVar5 = pfVar8[1];
    *(float *)(unaff_EBX + 0x8c4) = (unaff_EDI[2] + pfVar8[2]) * 0.5;
    *(float *)(unaff_EBX + 0x8bc) = (fVar6 + fVar4) * 0.5;
    *(float *)(unaff_EBX + 0x8c0) = (fVar7 + fVar5) * 0.5;
    *(float *)(unaff_EBX + 0x8c8) = fVar3;
    *(float *)(unaff_EBX + 0x8cc) = ((fVar1 + fVar2) - (float)param_1) * 0.5;
    return 1;
  }
  return 0;
}

