// FUN_0053a180 at 0053a180

int __thiscall FUN_0053a180(int param_1,int param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  
  pfVar11 = param_3;
  iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x884) + 200) + 0x88);
  iVar5 = *(int *)(iVar4 + 0x24);
  iVar12 = param_2 * 0x30;
  iVar1 = iVar12 + iVar5;
  fVar6 = *(float *)(iVar12 + 0x24 + iVar5);
  while (fVar6 != -NAN) {
    pfVar2 = (float *)((int)fVar6 * 0x30 + iVar5);
    fVar9 = pfVar11[2] - pfVar2[2];
    fVar9 = (pfVar11[1] - pfVar2[1]) * (pfVar11[1] - pfVar2[1]) +
            (*pfVar11 - *pfVar2) * (*pfVar11 - *pfVar2) + fVar9 * fVar9;
    fVar10 = (pfVar2[4] + pfVar11[4]) * (pfVar2[4] + pfVar11[4]);
    iVar12 = CONCAT22((short)((uint)pfVar11[2] >> 0x10),
                      (ushort)(fVar10 < fVar9) << 8 | (ushort)(NAN(fVar10) || NAN(fVar9)) << 10 |
                      (ushort)(fVar10 == fVar9) << 0xe);
    if (fVar10 >= fVar9 && (fVar10 == fVar9) == 0) {
      iVar12 = FUN_0053a180(fVar6,pfVar11);
    }
    fVar6 = pfVar2[8];
  }
  uVar13 = 0;
  if (*(int *)(iVar1 + 0x2c) != 0) {
    do {
      iVar12 = *(int *)(*(int *)(iVar4 + 0x1c) + (*(int *)(iVar1 + 0x28) + uVar13) * 4);
      iVar5 = iVar12 * 0x1c;
      if ((*(byte *)(iVar5 + 3 + *(int *)(iVar4 + 0x14)) & 0x80) == 0) {
        iVar7 = *(int *)(param_1 + 0x884);
        piVar8 = *(int **)(iVar7 + 0xa8);
        if (piVar8 == *(int **)(iVar7 + 0xb0)) {
          param_2 = iVar12;
          FUN_00596120(piVar8,&param_2,1,1);
        }
        else {
          if (piVar8 != (int *)0x0) {
            *piVar8 = iVar12;
          }
          *(int *)(iVar7 + 0xa8) = *(int *)(iVar7 + 0xa8) + 4;
        }
        iVar12 = *(int *)(iVar4 + 0x14);
        pbVar3 = (byte *)(iVar12 + 3 + iVar5);
        *pbVar3 = *pbVar3 | 0x80;
        iVar12 = iVar12 + iVar5;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(uint *)(iVar1 + 0x2c));
  }
  return iVar12;
}

