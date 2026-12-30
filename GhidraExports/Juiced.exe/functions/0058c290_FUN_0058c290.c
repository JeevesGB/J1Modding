// FUN_0058c290 at 0058c290

void FUN_0058c290(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                 int param_6,int *param_7,float *param_8,undefined4 param_9,int param_10,
                 undefined4 *param_11,int param_12,float param_13)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int local_c [3];
  
  iVar16 = *param_5;
  iVar5 = FUN_00580ba0();
  iVar5 = iVar5 + param_2;
  iVar6 = FUN_00580ba0();
  iVar16 = iVar16 + iVar6 * 2;
  iVar7 = iVar6 + iVar16;
  fVar4 = (float)(int)*(char *)(iVar6 + iVar16) * 0.015625 + 0.5;
  fVar2 = (float)(int)*(char *)(iVar7 + 1) * 0.015625 + 0.5;
  fVar1 = (float)(int)*(char *)(iVar7 + 2) * 0.015625 + 0.5;
  if ((param_11 != (undefined4 *)0x0) && (param_12 < iVar5)) {
    if (3 < (int)param_11) {
      param_13 = param_13 * 0.4;
    }
    if (0.95 < param_13) {
      param_13 = 0.95;
    }
    if (fVar4 <= 0.0) {
      fVar3 = ABS(fVar2) - fVar4 * 0.5;
    }
    else {
      fVar3 = ABS(fVar2) + fVar4;
    }
    if (fVar1 <= 0.0) {
      fVar3 = fVar3 - fVar1 * 0.5;
    }
    else {
      fVar3 = fVar3 + fVar1;
    }
    if (param_13 < fVar3) {
      param_13 = param_13 / fVar3;
      fVar4 = param_13 * fVar4;
      fVar2 = param_13 * fVar2;
      fVar1 = param_13 * fVar1;
    }
  }
  *param_7 = iVar5;
  *param_8 = fVar4;
  iVar6 = 0;
  param_8[1] = fVar2;
  param_8[2] = fVar1;
  local_c[0] = (-param_10 & 3U) + param_10;
  local_c[1] = local_c[0] + param_6 * 4;
  local_c[2] = local_c[0] + param_6 * 8;
  param_11 = (undefined4 *)(param_1 + iVar5 * -4);
  iVar16 = iVar5 + 1;
  do {
    param_11 = param_11 + 1;
    iVar7 = param_6;
    if (iVar16 < param_6) {
      iVar7 = iVar16;
    }
    iVar17 = 0;
    if (3 < iVar7) {
      puVar8 = (undefined4 *)(local_c[iVar6] + 8);
      iVar15 = (iVar7 - 4U >> 2) + 1;
      iVar17 = iVar15 * 4;
      puVar11 = param_11;
      do {
        puVar8[-2] = puVar11[-2];
        puVar8[-1] = puVar11[-1];
        *puVar8 = *puVar11;
        puVar8[1] = puVar11[1];
        puVar8 = puVar8 + 4;
        puVar11 = puVar11 + 4;
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
    if (iVar17 < iVar7) {
      puVar11 = (undefined4 *)(local_c[iVar6] + iVar17 * 4);
      puVar8 = (undefined4 *)(param_1 + (iVar17 - iVar16) * 4);
      iVar17 = iVar7 - iVar17;
      do {
        *puVar11 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar11 = puVar11 + 1;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
    }
    iVar17 = param_6;
    if (iVar16 + iVar5 < param_6) {
      iVar17 = iVar16 + iVar5;
    }
    if (3 < iVar17 - iVar7) {
      puVar11 = (undefined4 *)(local_c[iVar6] + 8 + iVar7 * 4);
      puVar8 = (undefined4 *)(param_1 + 8 + ((iVar7 - iVar16) - iVar5) * 4);
      iVar15 = ((iVar17 - iVar7) - 4U >> 2) + 1;
      iVar7 = iVar7 + iVar15 * 4;
      do {
        puVar11[-2] = puVar8[-2];
        puVar11[-1] = puVar8[-1];
        *puVar11 = *puVar8;
        puVar11[1] = puVar8[1];
        puVar11 = puVar11 + 4;
        puVar8 = puVar8 + 4;
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
    if (iVar7 < iVar17) {
      puVar11 = (undefined4 *)(local_c[iVar6] + iVar7 * 4);
      puVar8 = (undefined4 *)(param_1 + ((iVar7 - iVar16) - iVar5) * 4);
      iVar7 = iVar17 - iVar7;
      do {
        *puVar11 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar11 = puVar11 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    if (3 < param_6 - iVar17) {
      iVar7 = ((param_6 - iVar17) - 4U >> 2) + 1;
      puVar11 = (undefined4 *)(local_c[iVar6] + 8 + iVar17 * 4);
      iVar17 = iVar17 + iVar7 * 4;
      do {
        puVar11[-2] = 0;
        puVar11[-1] = 0;
        *puVar11 = 0;
        puVar11[1] = 0;
        puVar11 = puVar11 + 4;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    if (iVar17 < param_6) {
      puVar11 = (undefined4 *)(local_c[iVar6] + iVar17 * 4);
      for (iVar7 = param_6 - iVar17; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar11 = 0;
        puVar11 = puVar11 + 1;
      }
    }
    iVar16 = iVar16 + -1;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 3);
  iVar16 = 0;
  if (3 < param_6) {
    pfVar10 = (float *)(local_c[1] + 4);
    pfVar12 = (float *)(local_c[0] + 8);
    pfVar14 = (float *)(param_1 + 0xc);
    do {
      iVar5 = iVar16 * 4;
      iVar16 = iVar16 + 4;
      pfVar9 = pfVar10 + 4;
      pfVar13 = pfVar12 + 4;
      pfVar14[-3] = fVar1 * pfVar12[-2] +
                    fVar2 * pfVar10[-1] + fVar4 * *(float *)(local_c[2] + iVar5);
      *(float *)((param_1 - local_c[1]) + -0x10 + (int)pfVar9) =
           fVar2 * *pfVar10 +
           fVar4 * *(float *)((local_c[2] - local_c[1]) + -0x10 + (int)pfVar9) +
           fVar1 * *(float *)((local_c[0] - local_c[1]) + -0x10 + (int)pfVar9);
      *(float *)((param_1 - local_c[0]) + -0x10 + (int)pfVar13) =
           fVar1 * *pfVar12 +
           fVar2 * pfVar10[1] + fVar4 * *(float *)((local_c[2] - local_c[0]) + -0x10 + (int)pfVar13)
      ;
      *pfVar14 = fVar1 * pfVar12[1] +
                 fVar2 * pfVar10[2] + fVar4 * *(float *)((int)pfVar14 + (local_c[2] - param_1));
      pfVar10 = pfVar9;
      pfVar12 = pfVar13;
      pfVar14 = pfVar14 + 4;
    } while (iVar16 < param_6 + -3);
  }
  if (iVar16 < param_6) {
    param_6 = param_6 - iVar16;
    pfVar10 = (float *)(local_c[1] + iVar16 * 4);
    do {
      param_6 = param_6 + -1;
      *(float *)((int)pfVar10 + (param_1 - local_c[1])) =
           fVar2 * *pfVar10 +
           fVar4 * *(float *)((int)pfVar10 + (local_c[2] - local_c[1])) +
           fVar1 * *(float *)((int)pfVar10 + (local_c[0] - local_c[1]));
      pfVar10 = pfVar10 + 1;
    } while (param_6 != 0);
  }
  return;
}

