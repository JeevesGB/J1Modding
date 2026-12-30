// FUN_004238c0 at 004238c0

void FUN_004238c0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int unaff_ESI;
  uint uVar6;
  uint uVar7;
  undefined4 local_10;
  
  if (*(int *)(unaff_ESI + 0x34) == 0) {
    if ((*(int *)(unaff_ESI + 0x28) - *(int *)(unaff_ESI + 0x24) & 0xfffffffcU) == 4) {
      FUN_00423b60(0);
      return;
    }
    uVar6 = 0;
    if (*(int *)(unaff_ESI + 0x28) - *(int *)(unaff_ESI + 0x24) >> 2 != 0) {
      do {
        uVar7 = *(uint *)(unaff_ESI + 0x20);
        uVar4 = _rand();
        uVar4 = uVar4 % uVar7;
        fVar2 = (float)(int)uVar4;
        if ((int)uVar4 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        FUN_00423b60(fVar2);
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(*(int *)(unaff_ESI + 0x28) - *(int *)(unaff_ESI + 0x24) >> 2));
      return;
    }
  }
  else {
    iVar5 = (*(int *)(unaff_ESI + 0x28) - *(int *)(unaff_ESI + 0x24) >> 2) + 1;
    fVar2 = (float)iVar5;
    if (iVar5 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar2 = *(float *)(unaff_ESI + 0x38) / fVar2;
    uVar6 = 0;
    uVar7 = 0;
    local_10 = 0.0;
    fVar1 = 0.0;
    if ((*(int *)(unaff_ESI + 0x28) - *(int *)(unaff_ESI + 0x24) & 0xfffffffcU) != 0) {
      do {
        uVar6 = uVar6 + 1;
        fVar3 = (float)(int)uVar7;
        if ((int)uVar7 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        FUN_00423b60(fVar3 + fVar1);
        do {
          uVar4 = uVar7;
          if (*(uint *)(unaff_ESI + 0x20) <= uVar7) {
            uVar4 = *(uint *)(unaff_ESI + 0x20) - 1;
          }
          fVar1 = *(float *)(*(int *)(*(int *)(unaff_ESI + 8) + uVar4 * 4) + 0x20);
          local_10 = local_10 + fVar1;
          uVar7 = uVar7 + 1;
        } while (local_10 < fVar2);
        local_10 = local_10 - fVar2;
        fVar1 = local_10 / fVar1;
      } while (uVar6 < (uint)(*(int *)(unaff_ESI + 0x28) - *(int *)(unaff_ESI + 0x24) >> 2));
    }
  }
  return;
}

