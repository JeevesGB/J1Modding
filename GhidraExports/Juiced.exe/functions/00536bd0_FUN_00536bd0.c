// FUN_00536bd0 at 00536bd0

void FUN_00536bd0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int unaff_EDI;
  float10 fVar12;
  uint local_70;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  
  if (*(int *)(unaff_EDI + 0x30) == 0) {
    iVar10 = *(int *)(unaff_EDI + 200);
    iVar6 = *(int *)(iVar10 + 0x5c) - *(int *)(iVar10 + 0x58);
    iVar9 = iVar6 >> 0x1f;
    local_58 = 3.4028235e+38;
    local_5c = 3.4028235e+38;
    local_60 = 3.4028235e+38;
    local_4c = -3.4028235e+38;
    local_50 = -3.4028235e+38;
    local_70 = 0;
    if (iVar6 / 0x24 + iVar9 != iVar9) {
      iVar9 = *(int *)(iVar10 + 0x5c);
      iVar6 = *(int *)(iVar10 + 0x58);
      do {
        FUN_00536870();
        FUN_00536870();
        local_70 = local_70 + 1;
      } while (local_70 < (uint)((iVar9 - iVar6) / 0x24));
    }
    fVar2 = -3.4028235e+38;
    iVar6 = *(int *)(iVar10 + 0x6c) - *(int *)(iVar10 + 0x68);
    iVar9 = iVar6 >> 0x1f;
    local_70 = 0;
    if (iVar6 / 0x28 + iVar9 != iVar9) {
      pfVar7 = *(float **)(iVar10 + 0x68);
      pfVar8 = pfVar7 + 6;
      do {
        if (local_60 <= *pfVar7) {
          if (local_50 < *pfVar7) {
            local_50 = *pfVar7;
          }
        }
        else {
          local_60 = *pfVar7;
        }
        if (local_5c <= pfVar7[1]) {
          if (local_4c < pfVar7[1]) {
            local_4c = pfVar7[1];
          }
        }
        else {
          local_5c = pfVar7[1];
        }
        if (local_58 <= pfVar7[2]) {
          if (fVar2 < pfVar7[2]) {
            fVar2 = pfVar7[2];
          }
        }
        else {
          local_58 = pfVar7[2];
        }
        fVar1 = pfVar8[2];
        fVar3 = *pfVar7 + pfVar8[-2] * fVar1;
        fVar4 = pfVar8[-5] + pfVar8[-1] * fVar1;
        fVar1 = pfVar8[-4] + *pfVar8 * fVar1;
        fVar5 = fVar3;
        if ((local_60 <= fVar3) && (fVar5 = local_60, local_50 < fVar3)) {
          local_50 = fVar3;
        }
        local_60 = fVar5;
        fVar3 = fVar4;
        if ((local_5c <= fVar4) && (fVar3 = local_5c, local_4c < fVar4)) {
          local_4c = fVar4;
        }
        local_5c = fVar3;
        fVar3 = fVar1;
        if ((local_58 <= fVar1) && (fVar3 = local_58, fVar2 < fVar1)) {
          fVar2 = fVar1;
        }
        local_58 = fVar3;
        local_70 = local_70 + 1;
        pfVar7 = pfVar7 + 10;
        pfVar8 = pfVar8 + 10;
      } while (local_70 <
               (uint)((*(int *)(*(int *)(unaff_EDI + 200) + 0x6c) -
                      *(int *)(*(int *)(unaff_EDI + 200) + 0x68)) / 0x28));
    }
    iVar6 = *(int *)(iVar10 + 0x7c) - *(int *)(iVar10 + 0x78);
    iVar9 = iVar6 >> 0x1f;
    uVar11 = 0;
    if (iVar6 / 0x2c + iVar9 != iVar9) {
      pfVar8 = *(float **)(iVar10 + 0x78);
      do {
        fVar1 = pfVar8[4];
        fVar3 = *pfVar8 - fVar1;
        fVar4 = pfVar8[1] - fVar1;
        fVar1 = pfVar8[2] - fVar1;
        fVar5 = fVar3;
        if ((local_60 <= fVar3) && (fVar5 = local_60, local_50 < fVar3)) {
          local_50 = fVar3;
        }
        local_60 = fVar5;
        fVar3 = fVar4;
        if ((local_5c <= fVar4) && (fVar3 = local_5c, local_4c < fVar4)) {
          local_4c = fVar4;
        }
        local_5c = fVar3;
        fVar3 = fVar1;
        if ((local_58 <= fVar1) && (fVar3 = local_58, fVar2 < fVar1)) {
          fVar2 = fVar1;
        }
        local_58 = fVar3;
        fVar1 = pfVar8[4];
        fVar3 = *pfVar8 + fVar1;
        fVar4 = pfVar8[1] + fVar1;
        fVar1 = pfVar8[2] + fVar1;
        fVar5 = fVar3;
        if ((local_60 <= fVar3) && (fVar5 = local_60, local_50 < fVar3)) {
          local_50 = fVar3;
        }
        local_60 = fVar5;
        fVar3 = fVar4;
        if ((local_5c <= fVar4) && (fVar3 = local_5c, local_4c < fVar4)) {
          local_4c = fVar4;
        }
        local_5c = fVar3;
        fVar3 = fVar1;
        if ((local_58 <= fVar1) && (fVar3 = local_58, fVar2 < fVar1)) {
          fVar2 = fVar1;
        }
        local_58 = fVar3;
        uVar11 = uVar11 + 1;
        pfVar8 = pfVar8 + 0xb;
      } while (uVar11 < (uint)((*(int *)(*(int *)(unaff_EDI + 200) + 0x7c) -
                               *(int *)(*(int *)(unaff_EDI + 200) + 0x78)) / 0x2c));
    }
    iVar9 = *(int *)(iVar10 + 0x88);
    if ((iVar9 != 0) && (*(int *)(iVar9 + 8) != 0)) {
      pfVar8 = *(float **)(iVar9 + 0xc);
      iVar9 = *(int *)(*(int *)(*(int *)(unaff_EDI + 200) + 0x88) + 8);
      do {
        if (local_60 <= *pfVar8) {
          if (local_50 < *pfVar8) {
            local_50 = *pfVar8;
          }
        }
        else {
          local_60 = *pfVar8;
        }
        if (local_5c <= pfVar8[1]) {
          if (local_4c < pfVar8[1]) {
            local_4c = pfVar8[1];
          }
        }
        else {
          local_5c = pfVar8[1];
        }
        if (local_58 <= pfVar8[2]) {
          if (fVar2 < pfVar8[2]) {
            fVar2 = pfVar8[2];
          }
        }
        else {
          local_58 = pfVar8[2];
        }
        pfVar8 = pfVar8 + 4;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    iVar10 = *(int *)(iVar10 + 0x90);
    if ((iVar10 != 0) && (*(int *)(iVar10 + 8) != 0)) {
      pfVar8 = *(float **)(iVar10 + 0xc);
      iVar10 = *(int *)(*(int *)(*(int *)(unaff_EDI + 200) + 0x90) + 8);
      do {
        if (local_60 <= *pfVar8) {
          if (local_50 < *pfVar8) {
            local_50 = *pfVar8;
          }
        }
        else {
          local_60 = *pfVar8;
        }
        if (local_5c <= pfVar8[1]) {
          if (local_4c < pfVar8[1]) {
            local_4c = pfVar8[1];
          }
        }
        else {
          local_5c = pfVar8[1];
        }
        if (local_58 <= pfVar8[2]) {
          if (fVar2 < pfVar8[2]) {
            fVar2 = pfVar8[2];
          }
        }
        else {
          local_58 = pfVar8[2];
        }
        pfVar8 = pfVar8 + 4;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    *(undefined4 *)(unaff_EDI + 0x1c) = local_54;
    iVar6 = 0;
    uVar11 = 0;
    *(float *)(unaff_EDI + 0x18) = (fVar2 + local_58) * 0.5;
    *(float *)(unaff_EDI + 0x10) = (local_50 + local_60) * 0.5;
    *(float *)(unaff_EDI + 0x14) = (local_4c + local_5c) * 0.5;
    *(undefined4 *)(unaff_EDI + 0x20) = 0;
    iVar9 = *(int *)(*(int *)(unaff_EDI + 200) + 0x5c) - *(int *)(*(int *)(unaff_EDI + 200) + 0x58);
    iVar10 = iVar9 >> 0x1f;
    if (iVar9 / 0x24 + iVar10 != iVar10) {
      do {
        iVar10 = *(int *)(*(int *)(unaff_EDI + 200) + 0x58);
        fVar2 = *(float *)(iVar6 + iVar10) - *(float *)(unaff_EDI + 0x10);
        fVar1 = *(float *)(iVar6 + 4 + iVar10) - *(float *)(unaff_EDI + 0x14);
        fVar3 = *(float *)(iVar6 + 8 + iVar10) - *(float *)(unaff_EDI + 0x18);
        fVar12 = (float10)FUN_00407c80(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
        fVar12 = fVar12 + (float10)*(float *)(iVar6 + 0x10 + iVar10);
        if ((float10)*(float *)(unaff_EDI + 0x20) < fVar12) {
          *(float *)(unaff_EDI + 0x20) = (float)fVar12;
        }
        uVar11 = uVar11 + 1;
        iVar6 = iVar6 + 0x24;
      } while (uVar11 < (uint)((*(int *)(*(int *)(unaff_EDI + 200) + 0x5c) -
                               *(int *)(*(int *)(unaff_EDI + 200) + 0x58)) / 0x24));
    }
    uVar11 = 0;
    if ((*(int *)(*(int *)(unaff_EDI + 200) + 0x6c) - *(int *)(*(int *)(unaff_EDI + 200) + 0x68)) /
        0x28 != 0) {
      iVar10 = 0;
      do {
        iVar9 = *(int *)(*(int *)(unaff_EDI + 200) + 0x68);
        iVar6 = iVar9 + iVar10;
        fVar2 = *(float *)(iVar9 + iVar10) - *(float *)(unaff_EDI + 0x10);
        fVar1 = *(float *)(iVar6 + 4) - *(float *)(unaff_EDI + 0x14);
        fVar3 = *(float *)(iVar6 + 8) - *(float *)(unaff_EDI + 0x18);
        fVar12 = (float10)FUN_00407c80(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
        if ((float10)*(float *)(unaff_EDI + 0x20) < fVar12) {
          *(float *)(unaff_EDI + 0x20) = (float)fVar12;
        }
        iVar9 = *(int *)(*(int *)(unaff_EDI + 200) + 0x68);
        fVar2 = *(float *)(iVar9 + 0x20 + iVar10);
        pfVar8 = (float *)(iVar9 + iVar10);
        fVar3 = (*pfVar8 + *(float *)(iVar9 + 0x10 + iVar10) * fVar2) - *(float *)(unaff_EDI + 0x10)
        ;
        fVar1 = (pfVar8[1] + pfVar8[5] * fVar2) - *(float *)(unaff_EDI + 0x14);
        fVar2 = (pfVar8[2] + *(float *)(iVar9 + 0x18 + iVar10) * fVar2) -
                *(float *)(unaff_EDI + 0x18);
        fVar12 = (float10)FUN_00407c80(fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2);
        if ((float10)*(float *)(unaff_EDI + 0x20) < fVar12) {
          *(float *)(unaff_EDI + 0x20) = (float)fVar12;
        }
        uVar11 = uVar11 + 1;
        iVar10 = iVar10 + 0x28;
      } while (uVar11 < (uint)((*(int *)(*(int *)(unaff_EDI + 200) + 0x6c) -
                               *(int *)(*(int *)(unaff_EDI + 200) + 0x68)) / 0x28));
    }
    iVar9 = *(int *)(*(int *)(unaff_EDI + 200) + 0x7c) - *(int *)(*(int *)(unaff_EDI + 200) + 0x78);
    iVar10 = iVar9 >> 0x1f;
    uVar11 = 0;
    if (iVar9 / 0x2c + iVar10 != iVar10) {
      iVar10 = 0;
      do {
        iVar9 = *(int *)(*(int *)(unaff_EDI + 200) + 0x78);
        fVar2 = *(float *)(iVar10 + iVar9) - *(float *)(unaff_EDI + 0x10);
        fVar1 = *(float *)(iVar10 + 4 + iVar9) - *(float *)(unaff_EDI + 0x14);
        fVar3 = *(float *)(iVar10 + 8 + iVar9) - *(float *)(unaff_EDI + 0x18);
        fVar12 = (float10)FUN_00407c80(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
        fVar12 = fVar12 + (float10)*(float *)(iVar10 + 0x10 + iVar9);
        if ((float10)*(float *)(unaff_EDI + 0x20) < fVar12) {
          *(float *)(unaff_EDI + 0x20) = (float)fVar12;
        }
        uVar11 = uVar11 + 1;
        iVar10 = iVar10 + 0x2c;
      } while (uVar11 < (uint)((*(int *)(*(int *)(unaff_EDI + 200) + 0x7c) -
                               *(int *)(*(int *)(unaff_EDI + 200) + 0x78)) / 0x2c));
    }
    iVar10 = *(int *)(*(int *)(unaff_EDI + 200) + 0x88);
    if ((iVar10 != 0) && (uVar11 = 0, *(int *)(iVar10 + 8) != 0)) {
      iVar10 = 0;
      do {
        iVar9 = *(int *)(*(int *)(*(int *)(unaff_EDI + 200) + 0x88) + 0xc);
        fVar2 = *(float *)(iVar9 + iVar10) - *(float *)(unaff_EDI + 0x10);
        fVar1 = *(float *)(iVar9 + 4 + iVar10) - *(float *)(unaff_EDI + 0x14);
        fVar3 = *(float *)(iVar9 + 8 + iVar10) - *(float *)(unaff_EDI + 0x18);
        fVar12 = (float10)FUN_00407c80(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
        if ((float10)*(float *)(unaff_EDI + 0x20) < fVar12) {
          *(float *)(unaff_EDI + 0x20) = (float)fVar12;
        }
        uVar11 = uVar11 + 1;
        iVar10 = iVar10 + 0x10;
      } while (uVar11 < *(uint *)(*(int *)(*(int *)(unaff_EDI + 200) + 0x88) + 8));
    }
    iVar10 = *(int *)(*(int *)(unaff_EDI + 200) + 0x90);
    if ((iVar10 != 0) && (uVar11 = 0, *(int *)(iVar10 + 8) != 0)) {
      iVar10 = 0;
      do {
        iVar9 = *(int *)(*(int *)(*(int *)(unaff_EDI + 200) + 0x90) + 0xc);
        fVar2 = *(float *)(iVar9 + iVar10) - *(float *)(unaff_EDI + 0x10);
        fVar1 = *(float *)(iVar9 + 4 + iVar10) - *(float *)(unaff_EDI + 0x14);
        fVar3 = *(float *)(iVar9 + 8 + iVar10) - *(float *)(unaff_EDI + 0x18);
        fVar12 = (float10)FUN_00407c80(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2);
        if ((float10)*(float *)(unaff_EDI + 0x20) < fVar12) {
          *(float *)(unaff_EDI + 0x20) = (float)fVar12;
        }
        uVar11 = uVar11 + 1;
        iVar10 = iVar10 + 0x10;
      } while (uVar11 < *(uint *)(*(int *)(*(int *)(unaff_EDI + 200) + 0x90) + 8));
    }
    *(undefined4 *)(unaff_EDI + 0x30) = 1;
  }
  return;
}

