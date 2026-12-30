// FUN_004027b0 at 004027b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004027b0(int *param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  float *pfVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  float10 fVar16;
  undefined1 auStack_2c [32];
  float fStack_c;
  int iStack_4;
  
  piVar8 = param_1;
  *(undefined4 *)(*param_1 + 0x224) = 0x3f000000;
  *(undefined4 *)(*param_1 + 0x228) = 0x3f000000;
  if (param_1[6] == 4) {
    param_1 = (int *)&DAT_0071e98c;
    piVar14 = (int *)&DAT_0071e98c;
  }
  else {
    piVar14 = (int *)&DAT_0071e97c;
    param_1 = (int *)&DAT_0071e97c;
  }
  if (piVar8[0x29] != 0) {
    if (piVar8[0x2d] == 0) {
      iVar11 = piVar8[2];
      piVar14 = *(int **)(iVar11 + 0xc);
      piVar14 = (int *)(*(int *)(*piVar14 + 4) + 4 + (int)piVar14);
      *piVar14 = *piVar14 + 1;
      piVar10 = *(int **)(iVar11 + 0xc);
      FUN_00534310();
      iVar11 = *(int *)(*piVar10 + 4);
      piVar14 = (int *)(iVar11 + 4 + (int)piVar10);
      *piVar14 = *piVar14 + -1;
      uVar1 = *(uint *)(iVar11 + 4 + (int)piVar10);
      if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
        if ((int)uVar1 < 0) {
          (*(code *)**(undefined4 **)(iVar11 + (int)piVar10))(0);
        }
        else {
          (*(code *)**(undefined4 **)(iVar11 + (int)piVar10))(1);
        }
      }
      piVar8[0x2d] = 1;
      piVar14 = param_1;
    }
    piVar8[0xd] = 0;
    piVar8[0xe] = 0;
    piVar8[0xf] = 0;
    FUN_00458530(0);
    piVar8[9] = *piVar14;
    piVar8[10] = piVar14[1];
    piVar8[0xb] = piVar14[2];
    piVar8[0xc] = piVar14[3];
    piVar8[0x2e] = 0x3f800000;
  }
  (**(code **)(*(int *)*piVar8 + 0x14))(0x3f94c80d,0);
  if (piVar8[0x2a] != piVar8[0x2b]) {
    iVar11 = piVar8[2];
    piVar8[0x2b] = piVar8[0x2a];
    piVar10 = *(int **)(iVar11 + 0xc);
    piVar10 = (int *)(*(int *)(*piVar10 + 4) + 4 + (int)piVar10);
    *piVar10 = *piVar10 + 1;
    piVar10 = *(int **)(iVar11 + 0xc);
    piVar8[0xd] = 0;
    piVar8[0xe] = 0;
    piVar8[0xf] = 0;
    if (piVar8[0x2a] == 0) {
      piVar8[9] = *piVar14;
      piVar8[10] = piVar14[1];
      piVar8[0xb] = piVar14[2];
      piVar8[0xc] = piVar14[3];
    }
    else {
      piVar8[9] = DAT_0071e9dc;
      piVar8[10] = DAT_0071e9e0;
      piVar8[0xb] = DAT_0071e9e4;
      piVar8[0xc] = DAT_0071e9e8;
      piVar8[0xe] = 0x40490fdb;
    }
    iVar11 = *(int *)(*piVar10 + 4);
    piVar14 = (int *)(iVar11 + 4 + (int)piVar10);
    *piVar14 = *piVar14 + -1;
    puVar12 = (undefined4 *)(iVar11 + (int)piVar10);
    uVar1 = puVar12[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar12)(0);
      }
      else {
        (**(code **)*puVar12)(1);
      }
    }
  }
  iVar11 = *(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x10);
  piVar8[0x59] = 0;
  FUN_00407b20();
  iVar15 = *piVar8;
  FUN_005341c0();
  fVar2 = *(float *)(iVar15 + 0x44);
  fVar3 = *(float *)(iVar15 + 0x54);
  fVar4 = *(float *)(iVar15 + 100);
  if ((*(int *)(iVar11 + 0xc) - *(int *)(iVar11 + 8) & 0xfffffffcU) == 0) {
    iVar15 = 0;
  }
  else {
    iVar15 = **(int **)(iVar11 + 8);
  }
  iStack_4 = iVar15;
  if (iVar15 != 0) {
    do {
      if (iVar15 != piVar8[2]) {
        fStack_c = *(float *)(*(int *)(iVar15 + 0x10) + 0x74);
        pfVar9 = (float *)FUN_00407b20();
        fVar5 = *pfVar9 - fVar2;
        fVar6 = pfVar9[1] - fVar3;
        fVar7 = pfVar9[2] - fVar4;
        fVar16 = (float10)FUN_00407c80(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7);
        if (fVar16 <= (float10)_DAT_0071050c * (float10)fStack_c) {
          iVar11 = piVar8[0x7b];
          if (iVar11 != 0) {
            if (2.0 <= *(float *)(iVar11 + 0xc)) {
              *(undefined4 *)(iVar11 + 0x10) = 0;
            }
            else {
              *(float *)(iVar11 + 0x10) = 2.0 - *(float *)(iVar11 + 0xc);
            }
          }
          break;
        }
      }
      if ((*(int *)(iVar11 + 0xc) - *(int *)(iVar11 + 8) & 0xfffffffcU) == 0) {
LAB_00402a75:
        iVar15 = 0;
      }
      else {
        if (iVar15 != 0) {
          iVar13 = 0;
          piVar14 = *(int **)(iVar11 + 8);
          for (piVar10 = piVar14; piVar10 != *(int **)(iVar11 + 0xc); piVar10 = piVar10 + 1) {
            iVar13 = iVar13 + 1;
            if (iVar15 == *piVar10) {
              if (iVar13 < *(int *)(iVar11 + 0xc) - *(int *)(iVar11 + 8) >> 2) {
                iVar15 = piVar14[iVar13];
              }
              else {
                iVar15 = *piVar14;
              }
              goto LAB_00402a77;
            }
          }
          goto LAB_00402a75;
        }
        iVar15 = **(int **)(iVar11 + 8);
      }
LAB_00402a77:
    } while (iVar15 != iStack_4);
  }
  iVar11 = FUN_00504420(DAT_0075e0a8,auStack_2c);
  if ((iVar11 != 0) && (iVar11 = piVar8[0x7b], iVar11 != 0)) {
    if (2.0 <= *(float *)(iVar11 + 0xc)) {
      *(undefined4 *)(iVar11 + 0x10) = 0;
    }
    else {
      *(float *)(iVar11 + 0x10) = 2.0 - *(float *)(iVar11 + 0xc);
    }
  }
  FUN_00402f90(_DAT_00710508 * (float)piVar8[0x67],DAT_00710504);
  piVar8[0x29] = 0;
  return;
}

