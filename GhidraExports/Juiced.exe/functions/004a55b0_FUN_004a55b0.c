// FUN_004a55b0 at 004a55b0

int FUN_004a55b0(void)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_20;
  int local_18 [6];
  
  piVar3 = *(int **)(DAT_00727c20 + 0x30);
  iVar7 = *piVar3;
  iVar6 = 0;
  local_20 = 0;
  if (0 < iVar7) {
    do {
      local_18[iVar6] = iVar6;
      iVar6 = iVar6 + 1;
      local_20 = iVar7;
    } while (iVar6 < iVar7);
  }
  iVar7 = 0;
  if (local_20 != 1 && -1 < local_20 + -1) {
    do {
      iVar6 = local_18[iVar7];
      fVar1 = *(float *)(*(int *)(piVar3[iVar6 * 0x19 + 0xe] + 0x494) + 0x138);
      iVar4 = *(int *)(*(int *)(piVar3[iVar6 * 0x19 + 0xe] + 0x494) + 0x104);
      iVar5 = local_18[iVar7 + 1];
      fVar2 = *(float *)(*(int *)(piVar3[iVar5 * 0x19 + 0xe] + 0x494) + 0x138);
      if (iVar4 == 1) {
        fVar1 = fVar1 + 6.0;
      }
      else if (iVar4 == 2) {
        fVar1 = fVar1 + 4.0;
      }
      else if (iVar4 == 3) {
        fVar1 = fVar1 + 2.0;
      }
      iVar4 = *(int *)(*(int *)(piVar3[iVar5 * 0x19 + 0xe] + 0x494) + 0x104);
      if (iVar4 == 1) {
        fVar2 = fVar2 + 6.0;
      }
      else if (iVar4 == 2) {
        fVar2 = fVar2 + 4.0;
      }
      else if (iVar4 == 3) {
        fVar2 = fVar2 + 2.0;
      }
      if (fVar1 < fVar2) {
        local_18[iVar7] = iVar5;
        local_18[iVar7 + 1] = iVar6;
        iVar7 = -1;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_20 + -1);
  }
  iVar7 = 0;
  if (0 < local_20) {
    do {
      if (*(int *)(piVar3[local_18[iVar7] * 0x19 + 0xe] + 0x47c) == 0) {
        return iVar7;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_20);
  }
  return 0;
}

