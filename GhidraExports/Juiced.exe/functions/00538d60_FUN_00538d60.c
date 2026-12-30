// FUN_00538d60 at 00538d60

undefined4 __fastcall FUN_00538d60(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int unaff_ESI;
  
  fVar6 = (*param_2 - *param_1) * param_1[4] +
          (param_2[1] - param_1[1]) * param_1[5] + (param_2[2] - param_1[2]) * param_1[6];
  if (ABS(fVar6) < param_2[4]) {
    fVar1 = param_1[4];
    fVar4 = *param_2;
    fVar2 = param_1[5];
    fVar5 = param_2[1];
    fVar3 = param_2[3];
    *(float *)(unaff_ESI + 0x8c4) = param_2[2] - param_1[6] * fVar6;
    *(float *)(unaff_ESI + 0x8bc) = fVar4 - fVar1 * fVar6;
    *(float *)(unaff_ESI + 0x8c0) = fVar5 - fVar2 * fVar6;
    *(float *)(unaff_ESI + 0x8c8) = fVar3;
    *(float *)(unaff_ESI + 0x8cc) = param_2[4] - fVar6;
    return 1;
  }
  return 0;
}

