// FUN_005bf030 at 005bf030

uint __fastcall FUN_005bf030(int param_1)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float local_10;
  
  uVar2 = *(uint *)(param_1 + 0x1c);
  uVar6 = 0;
  fVar4 = (float)(int)uVar2;
  local_10 = 0.0;
  if ((int)uVar2 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  uVar7 = 1;
  fVar1 = 1.0;
  if (3 < (int)(uVar2 - 1)) {
    uVar3 = *(uint *)(param_1 + 0x28);
    uVar8 = 3;
    pfVar5 = (float *)(*(int *)(param_1 + 0x18) + 0x68);
    do {
      if (((uVar3 & 1 << ((byte)uVar7 & 0x1f)) == 0) && (pfVar5[-0xb] < fVar1)) {
        fVar1 = pfVar5[-0xb];
        uVar6 = uVar7;
      }
      if (((uVar3 & 1 << ((byte)uVar8 - 1 & 0x1f)) == 0) && (*pfVar5 < fVar1)) {
        uVar6 = uVar8 - 1;
        fVar1 = *pfVar5;
      }
      if (((uVar3 & 1 << ((byte)uVar8 & 0x1f)) == 0) && (pfVar5[0xb] < fVar1)) {
        fVar1 = pfVar5[0xb];
        uVar6 = uVar8;
      }
      if (((uVar3 & 1 << ((byte)(uVar8 + 1) & 0x1f)) == 0) && (pfVar5[0x16] < fVar1)) {
        fVar1 = pfVar5[0x16];
        uVar6 = uVar8 + 1;
      }
      local_10 = local_10 + pfVar5[-0xb] + *pfVar5 + pfVar5[0xb] + pfVar5[0x16];
      uVar7 = uVar7 + 4;
      uVar8 = uVar8 + 4;
      pfVar5 = pfVar5 + 0x2c;
    } while (uVar7 < uVar2 - 3);
  }
  if (uVar7 < uVar2) {
    pfVar5 = (float *)(*(int *)(param_1 + 0x18) + 0x10 + uVar7 * 0x2c);
    do {
      if (((*(uint *)(param_1 + 0x28) & 1 << ((byte)uVar7 & 0x1f)) == 0) && (*pfVar5 < fVar1)) {
        fVar1 = *pfVar5;
        uVar6 = uVar7;
      }
      uVar7 = uVar7 + 1;
      local_10 = local_10 + *pfVar5;
      pfVar5 = pfVar5 + 0xb;
    } while (uVar7 < uVar2);
  }
  if (fVar1 != (1.0 / fVar4) * local_10) {
    return uVar6;
  }
  return 0;
}

