// FUN_00647a25 at 00647a25

int FUN_00647a25(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  undefined2 in_FPUControlWord;
  float local_150 [64];
  float local_50 [16];
  uint local_10;
  uint local_c;
  float local_8;
  
  if (param_3 != 0) {
    pfVar4 = local_50;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar4 = 0.0;
      pfVar4 = pfVar4 + 1;
    }
    local_8 = (float)CONCAT22(local_8._2_2_,in_FPUControlWord);
    local_c = (uint)local_8 | 0xc00;
    local_10 = (uint)local_8;
    uVar7 = 0;
    pfVar6 = local_150 + 1;
    pfVar4 = (float *)(param_2 + 0xc);
    do {
      fVar2 = local_50[uVar7];
      pfVar6[-1] = pfVar4[-3];
      fVar3 = *pfVar4;
      *pfVar6 = pfVar4[-2];
      local_8 = fVar2 + fVar3;
      pfVar6[1] = pfVar4[-1];
      local_c = (uint)ROUND(fVar2 + fVar3 + 0.5);
      fVar2 = (float)(int)local_c;
      uVar1 = uVar7 & 3;
      *(float *)(((int)local_150 - param_2) + (int)pfVar4) = fVar2;
      fVar2 = local_8 - fVar2;
      if (uVar1 != 3) {
        local_50[uVar7 + 1] = fVar2 * 0.4375 + local_50[uVar7 + 1];
      }
      if (uVar7 < 0xc) {
        if (uVar1 != 0) {
          local_50[uVar7 + 3] = fVar2 * 0.1875 + local_50[uVar7 + 3];
        }
        local_50[uVar7 + 4] = fVar2 * 0.3125 + local_50[uVar7 + 4];
        if (uVar1 != 3) {
          local_50[uVar7 + 5] = fVar2 * 0.0625 + local_50[uVar7 + 5];
        }
      }
      uVar7 = uVar7 + 1;
      pfVar6 = pfVar6 + 4;
      pfVar4 = pfVar4 + 4;
    } while (uVar7 < 0x10);
  }
  iVar5 = FUN_00646dcd(param_1,1,param_3);
  if (-1 < iVar5) {
    iVar5 = 0;
  }
  return iVar5;
}

