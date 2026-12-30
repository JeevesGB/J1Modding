// FUN_004e6a70 at 004e6a70

void FUN_004e6a70(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *unaff_ESI;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_0041d730();
  fVar1 = (float)(int)*(short *)(unaff_ESI + 3) * 0.004119936;
  fVar3 = (float)(int)*(short *)((int)unaff_ESI + 0xe) * 0.004119936;
  fVar2 = (float)(int)*(short *)(unaff_ESI + 4) * 0.004119936;
  *unaff_ESI = *unaff_ESI + (local_30 * fVar1 + local_2c * fVar3 + local_28 * fVar2) * param_1;
  unaff_ESI[1] = unaff_ESI[1] + (local_20 * fVar1 + local_1c * fVar3 + local_18 * fVar2) * param_1;
  unaff_ESI[2] = unaff_ESI[2] + (local_10 * fVar1 + local_c * fVar3 + local_8 * fVar2) * param_1;
  fVar1 = unaff_ESI[5];
  fVar2 = unaff_ESI[6];
  fVar3 = unaff_ESI[7];
  fVar4 = unaff_ESI[8];
  pfVar6 = (float *)FUN_004ec250();
  fVar1 = *pfVar6 * 0.5 * param_1 + fVar1;
  fVar2 = pfVar6[1] * 0.5 * param_1 + fVar2;
  fVar3 = pfVar6[2] * 0.5 * param_1 + fVar3;
  fVar4 = pfVar6[3] * 0.5 * param_1 + fVar4;
  fVar5 = 1.0 / (SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4) + 1.1920929e-07
                );
  unaff_ESI[7] = fVar3 * fVar5;
  unaff_ESI[8] = fVar4 * fVar5;
  unaff_ESI[5] = fVar5 * fVar1;
  unaff_ESI[6] = fVar2 * fVar5;
  return;
}

