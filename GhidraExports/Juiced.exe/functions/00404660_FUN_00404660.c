// FUN_00404660 at 00404660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00404660(int param_1)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float10 fVar12;
  float10 fVar13;
  float local_50;
  
  iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x10);
  local_50 = 0.0;
  if ((*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) & 0xfffffffcU) == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = **(int **)(iVar1 + 8);
  }
  iVar11 = iVar10;
  if (iVar10 != 0) {
    do {
      fVar2 = *(float *)(*(int *)(iVar11 + 0x10) + 0x74);
      pfVar7 = (float *)FUN_00407b90();
      fVar6 = *pfVar7 * 100.0 - *(float *)(param_1 + 0x24);
      fVar4 = pfVar7[1] * 100.0 - *(float *)(param_1 + 0x28);
      fVar5 = pfVar7[2] * 100.0 - *(float *)(param_1 + 0x2c);
      fVar4 = fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5;
      fVar12 = (float10)FUN_00407c80(fVar4);
      fVar13 = (float10)fVar2;
      if (fVar12 < fVar13 != (fVar12 == fVar13)) {
        fVar13 = (float10)FUN_00407c80(fVar4);
        fVar13 = (float10)1.0 - fVar13 / (float10)fVar2;
        if ((float10)local_50 < fVar13) {
          local_50 = (float)fVar13;
        }
      }
      if ((*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) & 0xfffffffcU) != 0) {
        iVar9 = 0;
        piVar3 = *(int **)(iVar1 + 8);
        for (piVar8 = piVar3; piVar8 != *(int **)(iVar1 + 0xc); piVar8 = piVar8 + 1) {
          iVar9 = iVar9 + 1;
          if (iVar11 == *piVar8) {
            if (iVar9 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) {
              iVar11 = piVar3[iVar9];
            }
            else {
              iVar11 = *piVar3;
            }
            goto LAB_00404780;
          }
        }
      }
      iVar11 = 0;
LAB_00404780:
    } while (iVar11 != iVar10);
  }
  return (float10)_DAT_007104c0 * (float10)*(float *)(param_1 + 0xd0) * (float10)local_50;
}

