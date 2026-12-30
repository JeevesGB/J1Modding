// FUN_005856b0 at 005856b0

undefined4 * FUN_005856b0(int *param_1)

{
  undefined4 *puVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  
  piVar3 = (int *)*param_1;
  puVar6 = _calloc(0x7e14,1);
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = param_1;
    puVar1 = puVar6 + 0x45;
    puVar6[0x16] = puVar1;
    iVar8 = *piVar3;
    puVar6[2] = iVar8;
    puVar6[5] = (iVar8 * 3) / 2;
    puVar6[4] = *piVar3 / piVar3[1];
    puVar6[3] = piVar3[1];
    puVar6[6] = piVar3[2];
    puVar6[7] = piVar3[3];
    puVar6[0xf] = piVar3[6];
    puVar6[0x10] = piVar3[7];
    puVar6[8] = piVar3[4];
    puVar6[9] = piVar3[5];
    puVar6[0x11] = piVar3[8];
    puVar6[0x12] = piVar3[9];
    iVar10 = puVar6[7];
    puVar6[0x13] = piVar3[10];
    puVar6[0x42] = piVar3 + 0xb;
    iVar8 = piVar3[0x1b];
    puVar6[0x44] = iVar8;
    puVar6[0x43] = iVar8;
    iVar7 = iVar10 * 4;
    iVar8 = (-(int)puVar1 & 3U) + iVar7 + (int)puVar1;
    iVar4 = puVar6[5];
    iVar9 = iVar8 + iVar10 * -4;
    puVar6[0x17] = iVar9;
    iVar5 = (iVar10 - iVar4) * 4;
    puVar6[0x18] = iVar9 + iVar5;
    iVar8 = (-iVar8 & 3U) + iVar8 + iVar7;
    iVar9 = iVar8 + iVar10 * -4;
    puVar6[0x19] = iVar9;
    puVar6[0x1a] = iVar9 + iVar5;
    iVar8 = (-iVar8 & 3U) + iVar8 + iVar7;
    iVar9 = iVar8 + iVar10 * -4;
    puVar6[0x1d] = iVar9;
    puVar6[0x1e] = iVar9 + iVar5;
    puVar6[0x14] = 0;
    puVar6[0x15] = 0;
    puVar6[0xb] = 1;
    iVar7 = (-iVar8 & 3U) + iVar8 + iVar7;
    iVar10 = iVar7 + iVar10 * -4;
    puVar6[0x1b] = iVar10;
    iVar8 = (-iVar7 & 3U) + iVar7 + puVar6[2] * 4;
    puVar6[0x16] = iVar8;
    puVar6[0x1f] = iVar8 + puVar6[2] * -4;
    puVar6[0x1c] = iVar10 + iVar5;
    iVar7 = puVar6[0x16] + (-puVar6[0x16] & 3) + iVar4 * 4;
    puVar6[0x16] = iVar7;
    iVar10 = (puVar6[3] * 7) / 2;
    iVar8 = (puVar6[3] * 5) / 2;
    puVar6[0x20] = iVar7 + iVar4 * -4;
    param_1 = (int *)0x0;
    if (0 < iVar10) {
      do {
        fVar11 = (float10)(int)param_1;
        param_1 = (int *)((int)param_1 + 1);
        fVar11 = (float10)fcos((fVar11 * (float10)3.141592653589793) / (float10)iVar10);
        *(float *)(puVar6[0x20] + -4 + (int)param_1 * 4) =
             (float)((float10)0.54 - fVar11 * (float10)0.46);
      } while ((int)param_1 < iVar10);
    }
    param_1 = (int *)0x0;
    if (0 < iVar8) {
      iVar7 = iVar10 * 4;
      do {
        fVar11 = (float10)(int)param_1;
        param_1 = (int *)((int)param_1 + 1);
        fVar11 = (float10)fcos((fVar11 * (float10)3.141592653589793) / (float10)iVar8);
        *(float *)(iVar7 + puVar6[0x20]) = (float)(fVar11 * (float10)0.46 + (float10)0.54);
        iVar7 = iVar7 + 4;
      } while ((int)param_1 < iVar8);
    }
    iVar7 = puVar6[6];
    iVar8 = (-puVar6[0x16] & 3) + iVar7 * 4 + 4 + puVar6[0x16];
    puVar6[0x16] = iVar8;
    puVar6[0x23] = iVar8 + iVar7 * -4 + -4;
    param_1 = (int *)0x0;
    if (iVar7 != -1 && -1 < iVar7 + 1) {
      do {
        fVar11 = (float10)(int)param_1;
        param_1 = (int *)((int)param_1 + 1);
        fVar11 = (float10)(float)puVar6[0x11] * fVar11 * (float10)6.283185307179586;
        fVar12 = (float10)1.4426950408889634 * fVar11 * fVar11 * (float10)-0.5;
        fVar11 = ROUND(fVar12);
        fVar12 = (float10)f2xm1(fVar12 - fVar11);
        fVar11 = (float10)fscale((float10)1 + fVar12,fVar11);
        *(float *)(puVar6[0x23] + -4 + (int)param_1 * 4) = (float)fVar11;
      } while ((int)param_1 < puVar6[6] + 1);
    }
    iVar10 = puVar6[6];
    iVar8 = iVar10 * 4;
    iVar7 = (-puVar6[0x16] & 3) + iVar8 + 4 + puVar6[0x16];
    puVar6[0x16] = iVar7;
    puVar6[0x22] = iVar7 + iVar10 * -4 + -4;
    iVar7 = puVar6[0x16] + (-puVar6[0x16] & 3) + puVar6[5] * 4;
    puVar6[0x16] = iVar7;
    puVar6[0x21] = iVar7 + puVar6[5] * -4;
    iVar7 = (-puVar6[0x16] & 3) + iVar8 + 4 + puVar6[0x16];
    puVar6[0x16] = iVar7;
    puVar6[0x24] = iVar7 + iVar10 * -4 + -4;
    iVar7 = (-puVar6[0x16] & 3) + iVar8 + 4 + puVar6[0x16];
    puVar6[0x16] = iVar7;
    puVar6[0x2b] = iVar7 + iVar10 * -4 + -4;
    iVar7 = (-puVar6[0x16] & 3) + iVar8 + 4 + puVar6[0x16];
    puVar6[0x16] = iVar7;
    puVar6[0x2c] = iVar7 + iVar10 * -4 + -4;
    iVar7 = (-puVar6[0x16] & 3) + iVar8 + 4 + puVar6[0x16];
    puVar6[0x16] = iVar7;
    puVar6[0x2d] = iVar7 + iVar10 * -4 + -4;
    iVar7 = (-puVar6[0x16] & 3) + iVar8 + 4 + puVar6[0x16];
    puVar6[0x16] = iVar7;
    puVar6[0x2e] = iVar7 + iVar10 * -4 + -4;
    iVar7 = puVar6[0x16] + (-puVar6[0x16] & 3) + iVar8;
    puVar6[0x16] = iVar7;
    puVar6[0x25] = iVar7 + iVar10 * -4;
    iVar7 = puVar6[0x16] + (-puVar6[0x16] & 3) + iVar8;
    puVar6[0x16] = iVar7;
    puVar6[0x26] = iVar7 + iVar10 * -4;
    iVar7 = puVar6[0x16] + (-puVar6[0x16] & 3) + iVar8;
    puVar6[0x16] = iVar7;
    puVar6[0x27] = iVar7 + iVar10 * -4;
    iVar7 = puVar6[0x16] + (-puVar6[0x16] & 3) + iVar8;
    puVar6[0x16] = iVar7;
    puVar6[0x28] = iVar7 + iVar10 * -4;
    iVar7 = puVar6[0x16] + (-puVar6[0x16] & 3) + iVar8;
    puVar6[0x16] = iVar7;
    puVar6[0x29] = iVar7 + iVar10 * -4;
    iVar7 = puVar6[0x16] + (-puVar6[0x16] & 3) + iVar8;
    puVar6[0x16] = iVar7;
    puVar6[0x2a] = iVar7 + iVar10 * -4;
    iVar8 = puVar6[0x16] + (-puVar6[0x16] & 3) + iVar8;
    puVar6[0x16] = iVar8;
    puVar6[0x2f] = iVar8 + iVar10 * -4;
    puVar6[1] = 1;
    iVar8 = 0;
    if (0 < iVar10) {
      do {
        iVar7 = iVar8 + 1;
        *(float *)(puVar6[0x25] + iVar8 * 4) = ((float)iVar7 * 3.1415927) / (float)(puVar6[6] + 1);
        iVar8 = iVar7;
      } while (iVar7 < (int)puVar6[6]);
    }
    iVar8 = puVar6[6];
    iVar7 = iVar8 * 4;
    iVar10 = puVar6[0x16] + (-puVar6[0x16] & 3) + iVar7;
    puVar6[0x16] = iVar10;
    puVar6[0x30] = iVar10 + iVar8 * -4;
    iVar10 = puVar6[0x16] + (-puVar6[0x16] & 3) + iVar7;
    puVar6[0x16] = iVar10;
    puVar6[0x31] = iVar10 + iVar8 * -4;
    iVar10 = puVar6[0x16] + (-puVar6[0x16] & 3) + iVar7;
    puVar6[0x16] = iVar10;
    puVar6[0x32] = iVar10 + iVar8 * -4;
    iVar10 = puVar6[0x16] + (-puVar6[0x16] & 3) + iVar7;
    puVar6[0x16] = iVar10;
    iVar7 = puVar6[4];
    puVar6[0x33] = iVar10 + iVar8 * -4;
    iVar8 = puVar6[0x16] + (-puVar6[0x16] & 3) + iVar7 * 4;
    puVar6[0x16] = iVar8;
    puVar6[0x34] = iVar8 + iVar7 * -4;
    iVar8 = puVar6[0x16] + (-puVar6[0x16] & 3) + iVar7 * 4;
    puVar6[0x16] = iVar8;
    puVar6[0xe] = iVar8 + iVar7 * -4;
    iVar8 = (-puVar6[0x16] & 3) + 0x40 + puVar6[0x16];
    puVar6[0x16] = iVar8;
    puVar6[0x35] = (undefined4 *)(iVar8 + -0x40);
    *(undefined4 *)(iVar8 + -0x3c) = 0;
    *(undefined4 *)(iVar8 + -0x38) = 0x3f800000;
    *(undefined4 *)(iVar8 + -0x20) = 0;
    *(undefined4 *)(iVar8 + -0x40) = 0x3dcccccd;
    *(undefined4 *)(iVar8 + -0x18) = 0;
    *(undefined4 *)(iVar8 + -0x1c) = 0;
    *(undefined4 *)(iVar8 + -0x14) = 0;
    fVar11 = (float10)FUN_006b1240();
    *(undefined4 *)(iVar8 + -8) = 0x3d4ccccd;
    *(float *)(iVar8 + -0xc) = (float)(fVar11 * (float10)0.05);
    *(undefined4 *)(iVar8 + -4) = 0;
    *(float *)(iVar8 + -0x10) = (float)(fVar11 * (float10)0.05 * (float10)20.0);
    fVar2 = (float)((float10)0.6931471805599453 * (float10)6000.0);
    *(float *)(iVar8 + -0x34) = fVar2;
    *(float *)(iVar8 + -0x30) = fVar2;
    *(float *)(iVar8 + -0x2c) = fVar2;
    *(float *)(iVar8 + -0x28) = fVar2;
    *(float *)(iVar8 + -0x24) = fVar2;
    puVar6[0x38] = 0;
    puVar6[0x39] = 0;
    puVar6[0x3a] = 0;
    puVar6[0x3c] = 0;
    puVar6[0x3d] = 0;
    puVar6[0x3b] = 0;
    puVar6[0x36] = 0x41000000;
    puVar6[0x40] = 2;
    puVar6[0x41] = 8000;
    return puVar6;
  }
  return (undefined4 *)0x0;
}

