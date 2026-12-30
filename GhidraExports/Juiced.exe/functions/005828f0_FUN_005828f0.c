// FUN_005828f0 at 005828f0

undefined4 * FUN_005828f0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  int iStack_8;
  int iStack_4;
  
  puVar4 = _calloc(0x7df8,1);
  *puVar4 = param_1;
  param_1 = (int *)*param_1;
  puVar4[0xe] = puVar4 + 0x3e;
  uVar5 = (**(code **)(*param_1 + 0x14))(*param_1);
  puVar4[1] = uVar5;
  puVar4[2] = param_1[1] * 2;
  puVar4[3] = param_1[1];
  puVar4[4] = param_1[2];
  puVar4[5] = param_1[1] / param_1[2];
  puVar4[6] = (puVar4[3] * 3) / 2;
  puVar4[7] = param_1[3];
  puVar4[8] = param_1[4];
  puVar4[0x39] = param_1 + 0xb;
  iVar6 = param_1[0x13];
  puVar4[0x3a] = iVar6;
  puVar4[0x3b] = iVar6;
  iStack_8 = 9;
  (**(code **)(*(int *)puVar4[1] + 0x2c))((int *)puVar4[1],4,&iStack_8);
  puVar4[10] = param_1[7];
  puVar4[0xb] = param_1[8];
  puVar4[0xc] = param_1[5];
  puVar4[0xd] = param_1[6];
  iVar7 = puVar4[3];
  iVar9 = iVar7 * 4;
  iVar6 = puVar4[0xe] + (-puVar4[0xe] & 3) + iVar9;
  puVar4[0xf] = iVar6 + iVar7 * -4;
  iVar6 = (-iVar6 & 3U) + iVar6 + iVar9;
  puVar4[9] = 1;
  puVar4[0x10] = iVar6 + iVar7 * -4;
  iVar3 = puVar4[2];
  iVar2 = iVar3 * 4;
  iVar6 = (-iVar6 & 3U) + iVar6 + iVar2;
  puVar4[0x11] = iVar6 + iVar3 * -4;
  iVar6 = (-iVar6 & 3U) + iVar6 + iVar2;
  puVar4[0x12] = iVar6 + iVar3 * -4;
  iVar2 = (-iVar6 & 3U) + iVar6 + iVar2;
  iVar6 = (-iVar2 & 3U) + 0x100 + iVar2;
  puVar4[0x14] = iVar6 + -0x100;
  iVar6 = (-iVar6 & 3U) + 0x100 + iVar6;
  puVar4[0x15] = iVar6 + -0x100;
  iVar6 = (-iVar6 & 3U) + 0x100 + iVar6;
  puVar4[0x16] = iVar6 + -0x100;
  iVar6 = (-iVar6 & 3U) + 0x100 + iVar6;
  puVar4[0x13] = iVar2 + iVar3 * -4;
  puVar4[0x17] = iVar6 + -0x100;
  iVar2 = puVar4[6];
  iVar6 = (-iVar6 & 3U) + iVar6 + iVar2 * 4;
  puVar4[0x1a] = iVar6 + iVar2 * -4;
  iVar3 = puVar4[8];
  iVar6 = (-iVar6 & 3U) + iVar6 + iVar3 * 4;
  iVar8 = iVar6 + iVar3 * -4;
  puVar4[0x19] = iVar8 + (iVar3 - puVar4[6]) * 4;
  iVar6 = (-iVar6 & 3U) + iVar6 + iVar9;
  puVar4[0x18] = iVar8;
  puVar4[0x1b] = iVar6 + iVar7 * -4;
  iVar6 = (-iVar6 & 3U) + iVar6 + iVar9;
  puVar4[0x1c] = iVar6 + iVar7 * -4;
  iVar9 = (-iVar6 & 3U) + iVar6 + iVar9;
  puVar4[0x1d] = iVar9 + iVar7 * -4;
  iVar6 = (-iVar9 & 3U) + iVar9 + iVar2 * 4;
  puVar4[0xe] = iVar6;
  iVar9 = (puVar4[4] * 7) / 2;
  iStack_4 = (puVar4[4] * 5) / 2;
  puVar4[0x1e] = iVar6 + iVar2 * -4;
  iStack_8 = 0;
  if (0 < iVar9) {
    do {
      fVar10 = (float10)fcos(((float10)iStack_8 * (float10)3.141592653589793) / (float10)iVar9);
      *(float *)(puVar4[0x1e] + iStack_8 * 4) = (float)((float10)0.54 - fVar10 * (float10)0.46);
      iStack_8 = iStack_8 + 1;
    } while (iStack_8 < iVar9);
  }
  iStack_8 = 0;
  if (0 < iStack_4) {
    do {
      fVar10 = (float10)fcos(((float10)iStack_8 * (float10)3.141592653589793) / (float10)iStack_4);
      *(float *)(puVar4[0x1e] + (iStack_8 + iVar9) * 4) =
           (float)(fVar10 * (float10)0.46 + (float10)0.54);
      iStack_8 = iStack_8 + 1;
    } while (iStack_8 < iStack_4);
  }
  iVar6 = (-puVar4[0xe] & 3) + puVar4[7] * 4 + 4 + puVar4[0xe];
  puVar4[0xe] = iVar6;
  puVar4[0x1f] = iVar6 + puVar4[7] * -4 + -4;
  iStack_8 = 0;
  if (puVar4[7] != -1 && -1 < puVar4[7] + 1) {
    do {
      fVar10 = (float10)(float)puVar4[10] * (float10)iStack_8 * (float10)6.283185307179586;
      fVar11 = (float10)1.4426950408889634 * fVar10 * fVar10 * (float10)-0.5;
      fVar10 = ROUND(fVar11);
      fVar11 = (float10)f2xm1(fVar11 - fVar10);
      fVar10 = (float10)fscale((float10)1 + fVar11,fVar10);
      *(float *)(puVar4[0x1f] + iStack_8 * 4) = (float)fVar10;
      iStack_8 = iStack_8 + 1;
    } while (iStack_8 < puVar4[7] + 1);
  }
  iVar2 = puVar4[7];
  iVar9 = iVar2 * 4;
  iVar6 = puVar4[0xe] + (-puVar4[0xe] & 3) + iVar9;
  puVar4[0x21] = iVar6 + iVar2 * -4;
  iVar6 = (-iVar6 & 3U) + iVar6 + 4 + iVar9;
  puVar4[0x20] = iVar6 + iVar2 * -4 + -4;
  iVar6 = (-iVar6 & 3U) + iVar6 + 4 + iVar9;
  puVar4[0x22] = iVar6 + iVar2 * -4 + -4;
  iVar6 = (-iVar6 & 3U) + iVar6 + 4 + iVar9;
  puVar4[0x2b] = iVar6 + iVar2 * -4 + -4;
  iVar6 = (-iVar6 & 3U) + iVar6 + 4 + iVar9;
  puVar4[0x2c] = iVar6 + iVar2 * -4 + -4;
  iVar6 = (-iVar6 & 3U) + iVar6 + iVar9;
  puVar4[0x23] = iVar6 + iVar2 * -4;
  iVar6 = (-iVar6 & 3U) + iVar6 + iVar9;
  puVar4[0x24] = iVar6 + iVar2 * -4;
  iVar6 = (-iVar6 & 3U) + iVar6 + iVar9;
  puVar4[0x25] = iVar6 + iVar2 * -4;
  iVar6 = iVar6 + (-iVar6 & 3U) + iVar9;
  puVar4[0x26] = iVar6 + iVar2 * -4;
  iVar6 = iVar6 + (-iVar6 & 3U) + iVar9;
  puVar4[0x27] = iVar6 + iVar2 * -4;
  iVar6 = iVar6 + (-iVar6 & 3U) + iVar9;
  puVar4[0x28] = iVar6 + iVar2 * -4;
  iVar6 = (-iVar6 & 3U) + iVar9 + 4 + iVar6;
  puVar4[0x29] = iVar6 + iVar2 * -4 + -4;
  iVar6 = (-iVar6 & 3U) + iVar9 + 4 + iVar6;
  puVar4[0x2a] = iVar6 + iVar2 * -4 + -4;
  iVar6 = iVar6 + (-iVar6 & 3U) + puVar4[5] * 4;
  iVar7 = (-iVar6 & 3U) + iVar9 + iVar6;
  puVar4[0x2d] = iVar7 + iVar2 * -4;
  iVar7 = iVar7 + (-iVar7 & 3U) + iVar9;
  puVar4[0x2e] = iVar7 + iVar2 * -4;
  iVar7 = iVar7 + (-iVar7 & 3U) + iVar9;
  puVar4[0x32] = 0;
  puVar4[0x37] = 0;
  puVar4[0x33] = 0;
  puVar4[0x38] = 0;
  puVar4[0xe] = iVar7;
  piVar1 = puVar4 + 0x3d;
  puVar4[0x30] = iVar6 + puVar4[5] * -4;
  puVar4[0x2f] = iVar7 + iVar2 * -4;
  puVar4[0x31] = 0x41000000;
  puVar4[0x3c] = 2;
  (**(code **)(*(int *)puVar4[1] + 0x30))((int *)puVar4[1],0x19,piVar1);
  *piVar1 = *piVar1 * 2;
  return puVar4;
}

