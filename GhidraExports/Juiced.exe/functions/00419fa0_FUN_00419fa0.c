// FUN_00419fa0 at 00419fa0

void FUN_00419fa0(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int unaff_ESI;
  undefined4 local_4;
  
  if (*(int *)(unaff_ESI + 0x14) != 0) {
    iVar1 = *(int *)(unaff_ESI + 0x10);
    FUN_005341c0();
    fVar2 = *(float *)(iVar1 + 0x40);
    fVar3 = *(float *)(iVar1 + 0x60);
    if (*(int *)(unaff_ESI + 8) < 0) {
      uVar6 = FUN_0041ba40(fVar2,*(undefined4 *)(iVar1 + 0x50),fVar3,local_4);
      *(undefined4 *)(unaff_ESI + 8) = uVar6;
    }
    uVar7 = *(uint *)(unaff_ESI + 8);
    uVar8 = uVar7 - 1;
    if ((int)uVar8 < 0) {
      uVar8 = *(int *)(*(int *)(unaff_ESI + 0x14) + 0x20) - 1;
    }
    iVar1 = *(int *)(unaff_ESI + 0x14);
    if (*(uint *)(iVar1 + 0x20) <= uVar7) {
      uVar7 = *(uint *)(iVar1 + 0x20) - 1;
    }
    pfVar4 = *(float **)(*(int *)(iVar1 + 8) + uVar7 * 4);
    uVar7 = uVar8;
    if (*(uint *)(iVar1 + 0x20) <= uVar8) {
      uVar7 = *(uint *)(iVar1 + 0x20) - 1;
    }
    pfVar5 = *(float **)(*(int *)(iVar1 + 8) + uVar7 * 4);
    if (pfVar5[5] * 0.0 + (fVar2 - *pfVar5) * pfVar5[4] + (fVar3 - pfVar5[2]) * pfVar5[6] < 0.0) {
      *(uint *)(unaff_ESI + 8) = uVar8;
    }
    fVar3 = (fVar2 - *pfVar4) * pfVar4[4] + pfVar4[5] * 0.0 + (fVar3 - pfVar4[2]) * pfVar4[6];
    *(float *)(unaff_ESI + 0x18) =
         (fVar3 + pfVar5[8] + pfVar5[9]) /
         *(float *)(*(int *)(*(int *)(iVar1 + 8) + -4 +
                            (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) * 4) + 0x24);
    fVar2 = *(float *)(unaff_ESI + 0x18);
    if (0.0 <= fVar2) {
      if (1.0 < fVar2) {
        fVar2 = 1.0;
      }
    }
    else {
      fVar2 = 0.0;
    }
    *(float *)(unaff_ESI + 0x18) = fVar2;
    if ((0.0 < fVar3) &&
       (*(int *)(unaff_ESI + 8) = *(int *)(unaff_ESI + 8) + 1,
       *(int *)(*(int *)(unaff_ESI + 0x14) + 0x20) + -1 < *(int *)(unaff_ESI + 8))) {
      *(undefined4 *)(unaff_ESI + 8) = 0;
    }
  }
  return;
}

