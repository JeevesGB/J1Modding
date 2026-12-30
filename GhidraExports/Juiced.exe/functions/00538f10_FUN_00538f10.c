// FUN_00538f10 at 00538f10

undefined4 __fastcall FUN_00538f10(float *param_1,float *param_2)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  
  fVar1 = param_2[4] * param_1[4] + param_2[5] * param_1[5] + param_2[6] * param_1[6];
  if (((fVar1 != 0.0) &&
      (fVar1 = ((*param_2 - *param_1) * param_2[4] +
               (param_2[1] - param_1[1]) * param_2[5] + (param_2[2] - param_1[2]) * param_2[6]) /
               fVar1, 0.0 <= fVar1)) && (fVar1 < param_1[8] != (fVar1 == param_1[8]))) {
    puVar2 = (undefined4 *)FUN_00537c00(fVar1);
    *unaff_ESI = *puVar2;
    unaff_ESI[1] = puVar2[1];
    unaff_ESI[2] = puVar2[2];
    unaff_ESI[3] = puVar2[3];
    return 1;
  }
  return 0;
}

