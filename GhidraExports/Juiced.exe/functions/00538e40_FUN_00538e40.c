// FUN_00538e40 at 00538e40

undefined4 __fastcall FUN_00538e40(float *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  float *unaff_ESI;
  int unaff_EDI;
  
  fVar1 = param_1[4] * unaff_ESI[4] + param_1[5] * unaff_ESI[5] + param_1[6] * unaff_ESI[6];
  if (((fVar1 < 0.0) &&
      (fVar1 = ((*param_1 - *unaff_ESI) * param_1[4] +
               (param_1[1] - unaff_ESI[1]) * param_1[5] + (param_1[2] - unaff_ESI[2]) * param_1[6])
               / fVar1, 0.0 <= fVar1)) && (fVar1 < unaff_ESI[8] != (fVar1 == unaff_ESI[8]))) {
    puVar2 = (undefined4 *)FUN_00537c00(fVar1);
    *(undefined4 *)(unaff_EDI + 0x8bc) = *puVar2;
    *(undefined4 *)(unaff_EDI + 0x8c0) = puVar2[1];
    *(undefined4 *)(unaff_EDI + 0x8c4) = puVar2[2];
    *(undefined4 *)(unaff_EDI + 0x8c8) = puVar2[3];
    *(float *)(unaff_EDI + 0x8cc) = unaff_ESI[8] - fVar1;
    return 1;
  }
  return 0;
}

