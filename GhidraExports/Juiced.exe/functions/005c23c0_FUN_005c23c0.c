// FUN_005c23c0 at 005c23c0

int FUN_005c23c0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  
  fVar3 = 3.4028235e+38;
  iVar1 = *param_2;
  iVar9 = 0;
  iVar7 = 0;
  if (3 < iVar1) {
    iVar2 = *(int *)(param_1 + 0x1c);
    pfVar10 = (float *)(iVar2 + 8);
    pfVar8 = (float *)(param_2 + 7);
    do {
      fVar5 = *(float *)(iVar2 + 0xc) - pfVar8[-1];
      fVar4 = *(float *)(iVar2 + 0x10) - *pfVar8;
      fVar4 = fVar5 * fVar5 + (*pfVar10 - pfVar8[-2]) * (*pfVar10 - pfVar8[-2]) + fVar4 * fVar4;
      if (fVar4 < fVar3) {
        iVar9 = iVar7;
        fVar3 = fVar4;
      }
      fVar5 = *(float *)(iVar2 + 0xc) - pfVar8[3];
      fVar4 = *(float *)(iVar2 + 0x10) - pfVar8[4];
      fVar4 = fVar5 * fVar5 + (*pfVar10 - pfVar8[2]) * (*pfVar10 - pfVar8[2]) + fVar4 * fVar4;
      if (fVar4 < fVar3) {
        iVar9 = iVar7 + 1;
        fVar3 = fVar4;
      }
      fVar5 = *(float *)(iVar2 + 0xc) - pfVar8[7];
      fVar4 = *(float *)(iVar2 + 0x10) - pfVar8[8];
      fVar4 = fVar5 * fVar5 + (*pfVar10 - pfVar8[6]) * (*pfVar10 - pfVar8[6]) + fVar4 * fVar4;
      if (fVar4 < fVar3) {
        iVar9 = iVar7 + 2;
        fVar3 = fVar4;
      }
      fVar5 = *(float *)(iVar2 + 0xc) - pfVar8[0xb];
      fVar4 = *(float *)(iVar2 + 0x10) - pfVar8[0xc];
      fVar4 = fVar5 * fVar5 + (*pfVar10 - pfVar8[10]) * (*pfVar10 - pfVar8[10]) + fVar4 * fVar4;
      if (fVar4 < fVar3) {
        iVar9 = iVar7 + 3;
        fVar3 = fVar4;
      }
      iVar7 = iVar7 + 4;
      pfVar8 = pfVar8 + 0x10;
    } while (iVar7 < iVar1 + -3);
  }
  if (iVar7 < iVar1) {
    iVar2 = *(int *)(param_1 + 0x1c);
    pfVar8 = (float *)(param_2 + iVar7 * 4 + 7);
    do {
      fVar6 = *(float *)(iVar2 + 8) - pfVar8[-2];
      fVar5 = *(float *)(iVar2 + 0xc) - pfVar8[-1];
      fVar4 = *(float *)(iVar2 + 0x10) - *pfVar8;
      fVar4 = fVar5 * fVar5 + fVar6 * fVar6 + fVar4 * fVar4;
      if (fVar4 < fVar3) {
        iVar9 = iVar7;
        fVar3 = fVar4;
      }
      iVar7 = iVar7 + 1;
      pfVar8 = pfVar8 + 4;
    } while (iVar7 < iVar1);
  }
  return iVar9;
}

