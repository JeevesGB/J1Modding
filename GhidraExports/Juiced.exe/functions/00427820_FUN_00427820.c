// FUN_00427820 at 00427820

void FUN_00427820(int param_1,int param_2,float param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int iVar9;
  undefined4 uVar10;
  int unaff_EBX;
  
  iVar1 = param_1 + param_2 * 0x5c;
  puVar7 = (undefined4 *)FUN_00429d60();
  *(undefined4 *)(iVar1 + 0x8c) = *puVar7;
  *(undefined4 *)(iVar1 + 0x90) = puVar7[1];
  *(undefined4 *)(iVar1 + 0x94) = puVar7[2];
  *(undefined4 *)(iVar1 + 0x98) = puVar7[3];
  puVar7 = (undefined4 *)FUN_00429d60();
  *(undefined4 *)(iVar1 + 0x2b4) = *puVar7;
  *(undefined4 *)(iVar1 + 0x2b8) = puVar7[1];
  *(undefined4 *)(iVar1 + 700) = puVar7[2];
  *(undefined4 *)(iVar1 + 0x2c0) = puVar7[3];
  pfVar8 = (float *)FUN_00554110(param_3);
  *(float *)(unaff_EBX + 8) = *pfVar8;
  *(float *)(unaff_EBX + 0xc) = pfVar8[1];
  *(float *)(unaff_EBX + 0x10) = pfVar8[2];
  *(float *)(unaff_EBX + 0x14) = pfVar8[3];
  if ((((*(float *)(unaff_EBX + 8) == 0.0) || (*(float *)(unaff_EBX + 0xc) == 0.0)) ||
      (*(float *)(unaff_EBX + 0x10) == 0.0)) || (*(float *)(unaff_EBX + 0x14) == 0.0)) {
    FUN_00429d60();
    FUN_00429d60();
    pfVar8 = (float *)FUN_00554110(param_3);
    fVar2 = pfVar8[1];
    fVar3 = *pfVar8;
    fVar4 = pfVar8[3];
    fVar5 = pfVar8[2];
    fVar6 = 1.0 / (SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar5 * fVar5 + fVar4 * fVar4) +
                  1.1920929e-07);
    *(float *)(unaff_EBX + 8) = fVar3 * fVar6;
    *(float *)(unaff_EBX + 0xc) = fVar2 * fVar6;
    *(float *)(unaff_EBX + 0x10) = fVar5 * fVar6;
    *(float *)(unaff_EBX + 0x14) = fVar4 * fVar6;
  }
  iVar9 = param_2 * 0x10 + param_1;
  if (((*(float *)(iVar9 + 0x4e0) != 0.0) || (*(float *)(iVar9 + 0x4d4) != 0.0)) ||
     ((*(float *)(iVar9 + 0x4d8) != 0.0 || (*(float *)(iVar9 + 0x4dc) != 0.0)))) {
    if (((*(float *)(iVar9 + 0x540) != 0.0) || (*(float *)(iVar9 + 0x534) != 0.0)) ||
       ((*(float *)(iVar9 + 0x538) != 0.0 || (*(float *)(iVar9 + 0x53c) != 0.0)))) {
      FUN_00427cf0((float *)(iVar9 + 0x4d4),param_3);
      goto LAB_00427b12;
    }
  }
  *(float *)(unaff_EBX + 0x18) =
       (*(float *)(iVar1 + 0x2c4) - *(float *)(iVar1 + 0x9c)) * param_3 + *(float *)(iVar1 + 0x9c);
  *(float *)(unaff_EBX + 0x1c) =
       (*(float *)(iVar1 + 0x2c8) - *(float *)(iVar1 + 0xa0)) * param_3 + *(float *)(iVar1 + 0xa0);
  *(float *)(unaff_EBX + 0x20) =
       (*(float *)(iVar1 + 0x2cc) - *(float *)(iVar1 + 0xa4)) * param_3 + *(float *)(iVar1 + 0xa4);
LAB_00427b12:
  fVar2 = *(float *)(param_1 + 0xac + param_2 * 0x5c);
  fVar2 = (*(float *)(param_1 + 0x2d4 + param_2 * 0x5c) - fVar2) * param_3 + fVar2;
  *(float *)(unaff_EBX + 0x28) = fVar2;
  if ((fVar2 <= -5.0) || (5.0 <= fVar2)) {
    *(float *)(unaff_EBX + 0x28) = fVar2;
  }
  else {
    *(undefined4 *)(unaff_EBX + 0x28) = 0;
  }
  fVar2 = *(float *)(param_1 + 0xb0 + param_2 * 0x5c);
  fVar2 = (*(float *)(param_1 + 0x2d8 + param_2 * 0x5c) - fVar2) * param_3 + fVar2;
  *(float *)(unaff_EBX + 0x2c) = fVar2;
  if ((fVar2 <= -5.0) || (5.0 <= fVar2)) {
    *(float *)(unaff_EBX + 0x2c) = fVar2;
  }
  else {
    *(undefined4 *)(unaff_EBX + 0x2c) = 0;
  }
  fVar2 = *(float *)(param_1 + 0xb4 + param_2 * 0x5c);
  fVar2 = (*(float *)(param_1 + 0x2dc + param_2 * 0x5c) - fVar2) * param_3 + fVar2;
  *(float *)(unaff_EBX + 0x30) = fVar2;
  if ((fVar2 <= -5.0) || (5.0 <= fVar2)) {
    *(float *)(unaff_EBX + 0x30) = fVar2;
  }
  else {
    *(undefined4 *)(unaff_EBX + 0x30) = 0;
  }
  fVar2 = *(float *)(param_1 + (param_2 + 2) * 0x5c);
  fVar2 = (*(float *)(param_1 + (param_2 + 8) * 0x5c) - fVar2) * param_3 + fVar2;
  *(float *)(unaff_EBX + 0x34) = fVar2;
  if ((fVar2 <= -5.0) || (5.0 <= fVar2)) {
    *(float *)(unaff_EBX + 0x34) = fVar2;
  }
  else {
    *(undefined4 *)(unaff_EBX + 0x34) = 0;
  }
  *(float *)(unaff_EBX + 0x44) =
       (*(float *)(iVar1 + 0x2f0) - *(float *)(iVar1 + 200)) * param_3 + *(float *)(iVar1 + 200);
  *(float *)(unaff_EBX + 0x48) =
       (*(float *)(iVar1 + 0x2f4) - *(float *)(iVar1 + 0xcc)) * param_3 + *(float *)(iVar1 + 0xcc);
  *(float *)(unaff_EBX + 0x4c) =
       (*(float *)(iVar1 + 0x2f8) - *(float *)(iVar1 + 0xd0)) * param_3 + *(float *)(iVar1 + 0xd0);
  if (0.5 <= param_3) {
    *(undefined4 *)(unaff_EBX + 0x3c) = *(undefined4 *)(iVar1 + 0x2e8);
    *(undefined4 *)(unaff_EBX + 0x38) = *(undefined4 *)(iVar1 + 0x2e4);
    uVar10 = *(undefined4 *)(iVar1 + 0x2ec);
  }
  else {
    *(undefined4 *)(unaff_EBX + 0x3c) = *(undefined4 *)(iVar1 + 0xc0);
    *(undefined4 *)(unaff_EBX + 0x38) = *(undefined4 *)(iVar1 + 0xbc);
    uVar10 = *(undefined4 *)(iVar1 + 0xc4);
  }
  *(undefined4 *)(unaff_EBX + 0x40) = uVar10;
  *(undefined4 *)(unaff_EBX + 0x54) = *(undefined4 *)(iVar1 + 0xd8);
  *(float *)(unaff_EBX + 0x58) =
       (*(float *)(iVar1 + 0x304) - *(float *)(iVar1 + 0xdc)) * param_3 + *(float *)(iVar1 + 0xdc);
  *(undefined1 *)(unaff_EBX + 0x50) = *(undefined1 *)(iVar1 + 0xd4);
  return;
}

