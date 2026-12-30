// FUN_004879c0 at 004879c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004879c0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  float *pfVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float10 fVar14;
  
  if (*(int *)(SUB_0075dc74 + 0x34) == 0) {
    return;
  }
  iVar3 = *(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x10);
  if ((*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) & 0xfffffffcU) == 0) {
    iVar12 = 0;
  }
  else {
    iVar12 = **(int **)(iVar3 + 8);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x168) + 0x2f0) = 0x3f800000;
  iVar13 = iVar12;
  do {
    if (iVar13 != param_1) {
      iVar11 = *(int *)(iVar13 + 0x168);
      fVar4 = *(float *)(iVar11 + 0x178);
      fVar5 = *(float *)(iVar11 + 0x17c);
      fVar6 = *(float *)(iVar11 + 0x180);
      fVar14 = (float10)FUN_00407c80(fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6);
      fVar14 = (float10)_DAT_00724448 / fVar14;
      pfVar9 = (float *)FUN_00407b20();
      fVar1 = *pfVar9;
      fVar7 = pfVar9[2];
      fVar2 = pfVar9[1];
      pfVar9 = (float *)FUN_00407b20();
      fVar1 = (fVar1 - (float)((float10)fVar4 * fVar14)) - *pfVar9;
      fVar2 = (fVar2 - (float)((float10)fVar5 * fVar14)) - pfVar9[1];
      fVar4 = (fVar7 - (float)((float10)fVar6 * fVar14)) - pfVar9[2];
      if (fVar1 * fVar1 + fVar2 * fVar2 + fVar4 * fVar4 < 199809.0) {
        iVar3 = *(int *)(iVar13 + 0x168);
        fVar5 = (*(float *)(iVar3 + 0x178) * *(float *)(iVar3 + 0x178) +
                *(float *)(iVar3 + 0x17c) * *(float *)(iVar3 + 0x17c) +
                *(float *)(iVar3 + 0x180) * *(float *)(iVar3 + 0x180)) * 7e-05;
        if (0.0 <= fVar5) {
          if (0.5 < fVar5) {
            fVar5 = 0.5;
          }
        }
        else {
          fVar5 = 0.0;
        }
        *(float *)(*(int *)(param_1 + 0x168) + 0x2f0) = 1.0 - fVar5;
        *(int *)(param_1 + 0x440) = iVar13;
        *(int *)(iVar13 + 0x444) = param_1;
        fVar14 = (float10)FUN_00407c80(fVar1 * fVar1 + fVar2 * fVar2 + fVar4 * fVar4);
        *(float *)(param_1 + 0x448) = (float)(fVar14 * (float10)0.0022371365);
        return;
      }
    }
    if ((*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) & 0xfffffffcU) == 0) {
LAB_00487b43:
      iVar13 = 0;
    }
    else {
      if (iVar13 != 0) {
        iVar11 = 0;
        piVar8 = *(int **)(iVar3 + 8);
        for (piVar10 = piVar8; piVar10 != *(int **)(iVar3 + 0xc); piVar10 = piVar10 + 1) {
          iVar11 = iVar11 + 1;
          if (iVar13 == *piVar10) {
            if (iVar11 < *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2) {
              iVar13 = piVar8[iVar11];
            }
            else {
              iVar13 = *piVar8;
            }
            goto LAB_00487b45;
          }
        }
        goto LAB_00487b43;
      }
      iVar13 = **(int **)(iVar3 + 8);
    }
LAB_00487b45:
    if (iVar13 == iVar12) {
      return;
    }
  } while( true );
}

