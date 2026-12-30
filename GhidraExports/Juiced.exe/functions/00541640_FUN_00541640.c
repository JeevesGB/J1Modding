// FUN_00541640 at 00541640

void FUN_00541640(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  int *unaff_EBX;
  float fVar8;
  int unaff_EDI;
  float10 fVar9;
  float10 fVar10;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_4;
  
  iVar7 = *(int *)(*(int *)(unaff_EDI + 0xa8) + 0x15c);
  if ((*(int *)(unaff_EDI + 0xa4) != 0) && (*(float *)(unaff_EDI + 0xec + iVar7 * 4) != 0.0)) {
    if (*(float *)(unaff_EDI + 0x1dc) != 0.0) {
      FUN_005341c0();
      fVar3 = (float)unaff_EBX[0x19];
      fVar4 = (float)unaff_EBX[0x11];
      fVar8 = (float)unaff_EBX[0x15];
      if (*(float *)(unaff_EDI + 0x1e0) != 0.0) {
        FUN_00407a90(*(undefined4 *)(unaff_EDI + 0x1e0));
        FUN_00409f4a();
        return;
      }
      pfVar6 = (float *)FUN_00407c90(-*(float *)(unaff_EDI + 0x1dc));
      fVar1 = *pfVar6;
      fVar2 = pfVar6[1];
      *(float *)(unaff_EDI + 0x30) = fVar3 + pfVar6[2];
      *(float *)(unaff_EDI + 0x10) = fVar4 + fVar1;
      *(float *)(unaff_EDI + 0x20) = fVar8 + fVar2;
      FUN_00534170();
    }
    FUN_005341c0();
    fVar3 = *(float *)(unaff_EDI + 0x40);
    fVar4 = *(float *)(unaff_EDI + 0x50);
    fVar8 = *(float *)(unaff_EDI + 0x60);
    FUN_005341c0();
    FUN_005341c0();
    fVar1 = (float)unaff_EBX[0x19] - fVar8;
    fVar9 = (float10)FUN_00407c80(((float)unaff_EBX[0x11] - fVar3) *
                                  ((float)unaff_EBX[0x11] - fVar3) +
                                  ((float)unaff_EBX[0x15] - fVar4) *
                                  ((float)unaff_EBX[0x15] - fVar4) + fVar1 * fVar1);
    fStack_68 = (float)fVar9;
    pfVar6 = (float *)FUN_00407c00();
    fVar1 = *pfVar6;
    fVar2 = pfVar6[1];
    fVar5 = pfVar6[2];
    pfVar6 = (float *)FUN_00407c00();
    fStack_64 = ((*pfVar6 * fVar1 + pfVar6[1] * fVar2 + pfVar6[2] * fVar5) -
                *(float *)(unaff_EDI + 0x1d4)) /
                (*(float *)(unaff_EDI + 0x1d8) - *(float *)(unaff_EDI + 0x1d4));
    if (0.0 <= fStack_64) {
      if (1.0 < fStack_64) {
        return;
      }
    }
    else {
      fStack_64 = 0.0;
    }
    if (*(float *)(unaff_EDI + 0x1dc) == 0.0) {
      fStack_5c = (1.0 - (fStack_68 - *(float *)(*(int *)(unaff_EDI + 0xa8) + 0x188) * 20000.0) /
                         (*(float *)(*(int *)(unaff_EDI + 0xa8) + 0x188) * 10000.0)) *
                  *(float *)(unaff_EDI + 0xec + iVar7 * 4);
      FUN_00407ec0(0,0x3f800000);
      fVar10 = (float10)(**(code **)(*unaff_EBX + 0x2c))();
      fVar9 = (float10)fStack_68;
      fStack_68 = (float)(fVar10 * fVar9);
      fStack_58 = (float)(fVar10 * fVar9 * (float10)0.002);
      FUN_00407ec0(0x3e4ccccd,0x3f800000);
      fVar1 = ((fStack_68 / (fStack_68 + 2000.0)) * *(float *)(unaff_EDI + 0x1cc) *
               (1.0 - fStack_64) * 0.5) / fStack_58;
    }
    else {
      fStack_5c = 1.0;
      fVar1 = (1.0 - fStack_64) * *(float *)(unaff_EDI + 0x1cc) * 0.5;
    }
    fStack_60 = 1.0 - fStack_64;
    if ((fStack_5c < 0.003921569 == (fStack_5c == 0.003921569)) &&
       (fStack_14 = fVar3, fStack_10 = fVar4, fStack_c = fVar8, fStack_4 = fVar1,
       iVar7 = (**(code **)(*unaff_EBX + 0x58))(&fStack_14), iVar7 != 0)) {
      fVar8 = (float)((int)ROUND(fVar1 * fStack_60 * 255.0) << 0x18 | 0xffffff);
      if (*(int *)(unaff_EDI + 0xb0) != 0) {
        if (*(int *)(*(int *)(unaff_EDI + 0xb0) + 0x20) == 0) {
          FUN_005401f0();
        }
        pfVar6 = (float *)FUN_00540210();
        if (pfVar6 != (float *)0x0) {
          fVar1 = -fStack_68;
          *pfVar6 = fStack_58;
          pfVar6[5] = fVar1;
          pfVar6[6] = fVar1;
          pfVar6[1] = fVar3;
          pfVar6[0xe] = fVar1;
          pfVar6[0x15] = fVar1;
          pfVar6[2] = fVar4;
          pfVar6[8] = fStack_58;
          pfVar6[9] = fVar3;
          pfVar6[10] = fVar4;
          pfVar6[0x10] = fStack_58;
          pfVar6[0x11] = fVar3;
          pfVar6[0x12] = fVar4;
          pfVar6[0x18] = fStack_58;
          pfVar6[0x19] = fVar3;
          pfVar6[0x1a] = fVar4;
          pfVar6[0xb] = 1.0;
          pfVar6[0x14] = 1.0;
          pfVar6[0x1b] = 1.0;
          pfVar6[0x1c] = 1.0;
          pfVar6[7] = fVar8;
          pfVar6[0xf] = fVar8;
          pfVar6[0x17] = fVar8;
          pfVar6[0x1f] = fVar8;
          pfVar6[3] = 0.0;
          pfVar6[4] = 0.0;
          pfVar6[0xc] = 0.0;
          pfVar6[0xd] = fStack_68;
          pfVar6[0x13] = 0.0;
          pfVar6[0x16] = fStack_68;
          pfVar6[0x1d] = fStack_68;
          pfVar6[0x1e] = fStack_68;
        }
      }
    }
  }
  return;
}

