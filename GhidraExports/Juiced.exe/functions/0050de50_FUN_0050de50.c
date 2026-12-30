// FUN_0050de50 at 0050de50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050de50(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  float *unaff_EBX;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float local_24;
  float local_14;
  float local_4;
  
  if (*(float *)(param_2 + 0x10) < 0.0) {
    unaff_ESI[1] = 0.0;
    *unaff_ESI = 0.0;
    unaff_ESI[2] = 0.0;
    unaff_ESI[3] = local_4;
    *unaff_EDI = 0.0;
    unaff_EDI[1] = unaff_ESI[1];
    unaff_EDI[2] = unaff_ESI[2];
    unaff_EDI[3] = unaff_ESI[3];
    return;
  }
  fVar4 = *(float *)(param_2 + 0xac);
  if ((*(float *)(param_2 + 0x48) < *(float *)(param_2 + 4)) || (0.0 <= *(float *)(param_2 + 0x20)))
  {
    fVar2 = *(float *)(*(int *)(param_1 + 0x48) + 0xc0) * 10.0 * (float)(&DAT_0078f138)[param_3 * 4]
    ;
    fVar5 = (float10)FUN_004078d0(fVar2 + (float)(&DAT_0078f130)[param_3 * 4]);
    fVar6 = (float10)FUN_00407960(fVar2 + (float)(&DAT_0078f130)[param_3 * 4]);
    fVar7 = (float10)FUN_004078d0(fVar2 + (float)(&DAT_0078f134)[param_3 * 4]);
    fVar1 = (float)fVar7;
    fVar7 = (float10)FUN_00407960(fVar2 + (float)(&DAT_0078f134)[param_3 * 4]);
    fVar8 = fVar7 * (float10)(float)fVar6;
    (&DAT_00756cc0)[param_3] =
         (float)ABS((float10)0.0 * fVar8 - (float10)fVar1 * (float10)(float)fVar5);
    unaff_EDI[3] = local_24;
    unaff_EDI[2] = fVar4 * 0.0;
    *unaff_EDI = fVar1 * fVar4;
    unaff_EDI[1] = (float)-fVar7 * fVar4;
    unaff_ESI[3] = local_14;
    unaff_ESI[2] = (float)fVar5 * fVar4;
    *unaff_ESI = (float)(fVar8 * (float10)fVar4);
    unaff_ESI[1] = fVar1 * (float)fVar6 * fVar4;
    fVar4 = *(float *)(param_2 + 0xb0) * (float)(&DAT_00756cc0)[param_3];
    fVar1 = 1.0 - fVar4;
    *unaff_EBX = _DAT_00783590 * fVar4 + _DAT_0078f120 * fVar1;
    unaff_EBX[1] = _DAT_00783594 * fVar4 + _DAT_0078f124 * fVar1;
    unaff_EBX[2] = _DAT_00783598 * fVar4 + fVar1 * _DAT_0078f128;
    fVar4 = *(float *)(param_2 + 0x78);
  }
  else {
    pfVar3 = (float *)FUN_00407c90(fVar4);
    *unaff_EDI = *pfVar3;
    unaff_EDI[1] = pfVar3[1];
    unaff_EDI[2] = pfVar3[2];
    unaff_EDI[3] = pfVar3[3];
    pfVar3 = (float *)FUN_00407c90(fVar4);
    fVar4 = _DAT_00724714;
    *unaff_ESI = *pfVar3;
    unaff_ESI[1] = pfVar3[1];
    unaff_ESI[2] = pfVar3[2];
    unaff_ESI[3] = pfVar3[3];
    fVar4 = fVar4 * *(float *)(param_2 + 0xb0);
    fVar1 = 1.0 - fVar4;
    *unaff_EBX = _DAT_00783590 * fVar4 + _DAT_0078f120 * fVar1;
    unaff_EBX[1] = _DAT_00783594 * fVar4 + _DAT_0078f124 * fVar1;
    unaff_EBX[2] = _DAT_00783598 * fVar4 + fVar1 * _DAT_0078f128;
    fVar4 = *(float *)(param_2 + 0x78);
  }
  unaff_EBX[3] = fVar4;
  if (255.0 < *unaff_EBX) {
    *unaff_EBX = 255.0;
  }
  if (255.0 < unaff_EBX[1]) {
    unaff_EBX[1] = 255.0;
  }
  if (255.0 < unaff_EBX[2]) {
    unaff_EBX[2] = 255.0;
  }
  return;
}

