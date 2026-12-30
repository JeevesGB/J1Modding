// FUN_004a5050 at 004a5050

int FUN_004a5050(void)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  
  piVar4 = *(int **)(DAT_00727c20 + 0x30);
  iVar2 = FUN_004a4ed0(0);
  if (iVar2 == -1) {
    iVar2 = *(char *)(piVar4[1] + 0x32 + *(char *)(piVar4[1] + 0x55) * 0x38) + -1;
  }
  fVar1 = 0.0;
  fVar7 = 1e+07;
  if (iVar2 == 0) {
    iVar6 = *piVar4;
    iVar2 = 0;
    if (3 < iVar6) {
      iVar5 = (iVar6 - 4U >> 2) + 1;
      piVar3 = piVar4 + 0xe;
      iVar2 = iVar5 * 4;
      do {
        if ((piVar3[-10] == 0) && (*(float *)(*(int *)(*piVar3 + 0x494) + 0x98) < fVar7)) {
          fVar7 = *(float *)(*(int *)(*piVar3 + 0x494) + 0x98);
        }
        if ((piVar3[0xf] == 0) && (*(float *)(*(int *)(piVar3[0x19] + 0x494) + 0x98) < fVar7)) {
          fVar7 = *(float *)(*(int *)(piVar3[0x19] + 0x494) + 0x98);
        }
        if ((piVar3[0x28] == 0) && (*(float *)(*(int *)(piVar3[0x32] + 0x494) + 0x98) < fVar7)) {
          fVar7 = *(float *)(*(int *)(piVar3[0x32] + 0x494) + 0x98);
        }
        if ((piVar3[0x41] == 0) && (*(float *)(*(int *)(piVar3[0x4b] + 0x494) + 0x98) < fVar7)) {
          fVar7 = *(float *)(*(int *)(piVar3[0x4b] + 0x494) + 0x98);
        }
        piVar3 = piVar3 + 100;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (iVar2 < iVar6) {
      piVar3 = piVar4 + iVar2 * 0x19 + 0xe;
      iVar2 = iVar6 - iVar2;
      do {
        if ((piVar3[-10] == 0) && (*(float *)(*(int *)(*piVar3 + 0x494) + 0x98) < fVar7)) {
          fVar7 = *(float *)(*(int *)(*piVar3 + 0x494) + 0x98);
        }
        piVar3 = piVar3 + 0x19;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    iVar2 = 0;
    if (3 < iVar6) {
      iVar5 = (iVar6 - 4U >> 2) + 1;
      piVar3 = piVar4 + 0xe;
      iVar2 = iVar5 * 4;
      do {
        if ((piVar3[-10] != 0) && (fVar1 < *(float *)(*(int *)(*piVar3 + 0x494) + 0x98))) {
          fVar1 = *(float *)(*(int *)(*piVar3 + 0x494) + 0x98);
        }
        if ((piVar3[0xf] != 0) && (fVar1 < *(float *)(*(int *)(piVar3[0x19] + 0x494) + 0x98))) {
          fVar1 = *(float *)(*(int *)(piVar3[0x19] + 0x494) + 0x98);
        }
        if ((piVar3[0x28] != 0) && (fVar1 < *(float *)(*(int *)(piVar3[0x32] + 0x494) + 0x98))) {
          fVar1 = *(float *)(*(int *)(piVar3[0x32] + 0x494) + 0x98);
        }
        if ((piVar3[0x41] != 0) && (fVar1 < *(float *)(*(int *)(piVar3[0x4b] + 0x494) + 0x98))) {
          fVar1 = *(float *)(*(int *)(piVar3[0x4b] + 0x494) + 0x98);
        }
        piVar3 = piVar3 + 100;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (iVar2 < iVar6) {
      iVar6 = iVar6 - iVar2;
      piVar4 = piVar4 + iVar2 * 0x19 + 0xe;
      do {
        if ((piVar4[-10] != 0) && (fVar1 < *(float *)(*(int *)(*piVar4 + 0x494) + 0x98))) {
          fVar1 = *(float *)(*(int *)(*piVar4 + 0x494) + 0x98);
        }
        piVar4 = piVar4 + 0x19;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    return (int)ROUND((fVar1 - fVar7) * 0.01);
  }
  fVar1 = 1e+07;
  fVar7 = 1e+07;
  if (iVar2 == *(char *)(piVar4[1] + 0x32 + *(char *)(piVar4[1] + 0x55) * 0x38) + -1) {
    iVar6 = *piVar4;
    iVar2 = 0;
    if (3 < iVar6) {
      iVar5 = (iVar6 - 4U >> 2) + 1;
      piVar3 = piVar4 + 0xe;
      iVar2 = iVar5 * 4;
      do {
        if ((piVar3[-10] == 0) && (*(float *)(*(int *)(*piVar3 + 0x494) + 0x98) < fVar7)) {
          fVar7 = *(float *)(*(int *)(*piVar3 + 0x494) + 0x98);
        }
        if ((piVar3[0xf] == 0) && (*(float *)(*(int *)(piVar3[0x19] + 0x494) + 0x98) < fVar7)) {
          fVar7 = *(float *)(*(int *)(piVar3[0x19] + 0x494) + 0x98);
        }
        if ((piVar3[0x28] == 0) && (*(float *)(*(int *)(piVar3[0x32] + 0x494) + 0x98) < fVar7)) {
          fVar7 = *(float *)(*(int *)(piVar3[0x32] + 0x494) + 0x98);
        }
        if ((piVar3[0x41] == 0) && (*(float *)(*(int *)(piVar3[0x4b] + 0x494) + 0x98) < fVar7)) {
          fVar7 = *(float *)(*(int *)(piVar3[0x4b] + 0x494) + 0x98);
        }
        piVar3 = piVar3 + 100;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (iVar2 < iVar6) {
      piVar3 = piVar4 + iVar2 * 0x19 + 0xe;
      iVar2 = iVar6 - iVar2;
      do {
        if ((piVar3[-10] == 0) && (*(float *)(*(int *)(*piVar3 + 0x494) + 0x98) < fVar7)) {
          fVar7 = *(float *)(*(int *)(*piVar3 + 0x494) + 0x98);
        }
        piVar3 = piVar3 + 0x19;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    iVar2 = 0;
    if (3 < iVar6) {
      iVar5 = (iVar6 - 4U >> 2) + 1;
      piVar3 = piVar4 + 0xe;
      iVar2 = iVar5 * 4;
      do {
        if ((piVar3[-10] != 0) && (*(float *)(*(int *)(*piVar3 + 0x494) + 0x98) < fVar1)) {
          fVar1 = *(float *)(*(int *)(*piVar3 + 0x494) + 0x98);
        }
        if ((piVar3[0xf] != 0) && (*(float *)(*(int *)(piVar3[0x19] + 0x494) + 0x98) < fVar1)) {
          fVar1 = *(float *)(*(int *)(piVar3[0x19] + 0x494) + 0x98);
        }
        if ((piVar3[0x28] != 0) && (*(float *)(*(int *)(piVar3[0x32] + 0x494) + 0x98) < fVar1)) {
          fVar1 = *(float *)(*(int *)(piVar3[0x32] + 0x494) + 0x98);
        }
        if ((piVar3[0x41] != 0) && (*(float *)(*(int *)(piVar3[0x4b] + 0x494) + 0x98) < fVar1)) {
          fVar1 = *(float *)(*(int *)(piVar3[0x4b] + 0x494) + 0x98);
        }
        piVar3 = piVar3 + 100;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (iVar2 < iVar6) {
      iVar6 = iVar6 - iVar2;
      piVar4 = piVar4 + iVar2 * 0x19 + 0xe;
      do {
        if ((piVar4[-10] != 0) && (*(float *)(*(int *)(*piVar4 + 0x494) + 0x98) < fVar1)) {
          fVar1 = *(float *)(*(int *)(*piVar4 + 0x494) + 0x98);
        }
        piVar4 = piVar4 + 0x19;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    fVar1 = (fVar1 - fVar7) * 0.01;
    if (1000.0 < fVar1) {
      fVar1 = 1000.0;
    }
    return (int)ROUND(fVar1);
  }
  return 0;
}

