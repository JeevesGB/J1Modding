// FUN_006aac60 at 006aac60

void FUN_006aac60(int param_1,int param_2,short *param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  undefined1 *puVar11;
  float local_120 [16];
  float local_e0 [8];
  float local_c0 [8];
  float local_a0 [8];
  float local_80 [8];
  float local_60 [8];
  float local_40 [8];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar9 = *(float **)(param_2 + 0x50);
  iVar10 = *(int *)(param_1 + 0x148) + 0x80;
  pfVar7 = local_120;
  local_14 = 1.12104e-44;
  do {
    if ((((param_3[8] == 0) && (param_3[0x10] == 0)) && (param_3[0x18] == 0)) &&
       (((param_3[0x20] == 0 && (param_3[0x28] == 0)) &&
        ((param_3[0x30] == 0 && (param_3[0x38] == 0)))))) {
      fVar1 = (float)(int)*param_3 * *pfVar9;
      *pfVar7 = fVar1;
      pfVar7[8] = fVar1;
      pfVar7[0x10] = fVar1;
      pfVar7[0x18] = fVar1;
      pfVar7[0x20] = fVar1;
      pfVar7[0x28] = fVar1;
      pfVar7[0x30] = fVar1;
      pfVar7[0x38] = fVar1;
    }
    else {
      fVar1 = (float)(int)param_3[0x20] * pfVar9[0x20] + (float)(int)*param_3 * *pfVar9;
      fVar2 = (float)(int)*param_3 * *pfVar9 - (float)(int)param_3[0x20] * pfVar9[0x20];
      fVar3 = (float)(int)param_3[0x30] * pfVar9[0x30] + (float)(int)param_3[0x10] * pfVar9[0x10];
      fVar4 = ((float)(int)param_3[0x10] * pfVar9[0x10] - (float)(int)param_3[0x30] * pfVar9[0x30])
              * 1.4142135 - fVar3;
      fVar5 = fVar3 + fVar1;
      fVar1 = fVar1 - fVar3;
      local_18 = fVar4 + fVar2;
      local_20 = fVar2 - fVar4;
      local_10 = (float)(int)param_3[8] * pfVar9[8];
      local_1c = (float)(int)param_3[0x28] * pfVar9[0x28] + (float)(int)param_3[0x18] * pfVar9[0x18]
      ;
      fVar3 = (float)(int)param_3[0x28] * pfVar9[0x28] - (float)(int)param_3[0x18] * pfVar9[0x18];
      fVar2 = (float)(int)param_3[0x38] * pfVar9[0x38] + local_10;
      local_10 = local_10 - (float)(int)param_3[0x38] * pfVar9[0x38];
      fVar6 = fVar2 + local_1c;
      fVar4 = (local_10 + fVar3) * 1.847759;
      local_c = (fVar4 - fVar3 * 2.613126) - fVar6;
      fVar2 = (fVar2 - local_1c) * 1.4142135 - local_c;
      local_8 = (local_10 * 1.0823922 - fVar4) + fVar2;
      *pfVar7 = fVar6 + fVar5;
      pfVar7[0x38] = fVar5 - fVar6;
      pfVar7[8] = local_c + local_18;
      pfVar7[0x30] = local_18 - local_c;
      pfVar7[0x10] = fVar2 + local_20;
      pfVar7[0x28] = local_20 - fVar2;
      pfVar7[0x20] = local_8 + fVar1;
      pfVar7[0x18] = fVar1 - local_8;
    }
    pfVar9 = pfVar9 + 1;
    param_3 = param_3 + 1;
    pfVar7 = pfVar7 + 1;
    local_14 = (float)((int)local_14 + -1);
  } while (local_14 != 0.0);
  local_c = 0.0;
  pfVar7 = local_120 + 2;
  do {
    puVar11 = (undefined1 *)(*(int *)(param_4 + (int)local_c * 4) + param_5);
    local_14 = *pfVar7 + pfVar7[4] + pfVar7[2] + pfVar7[-2];
    local_18 = ((*pfVar7 - pfVar7[4]) * 1.4142135 - (*pfVar7 + pfVar7[4])) +
               (pfVar7[-2] - pfVar7[2]);
    local_10 = pfVar7[-1] - pfVar7[5];
    fVar1 = (local_10 + (pfVar7[3] - pfVar7[1])) * 1.847759;
    local_8 = (local_10 * 1.0823922 - fVar1) +
              (((pfVar7[5] + pfVar7[-1]) - (pfVar7[3] + pfVar7[1])) * 1.4142135 -
              ((fVar1 - (pfVar7[3] - pfVar7[1]) * 2.613126) -
              (pfVar7[5] + pfVar7[-1] + pfVar7[3] + pfVar7[1])));
    iVar8 = __ftol();
    *puVar11 = *(undefined1 *)((iVar8 + 4 >> 3 & 0x3ffU) + iVar10);
    iVar8 = __ftol();
    puVar11[7] = *(undefined1 *)((iVar8 + 4 >> 3 & 0x3ffU) + iVar10);
    iVar8 = __ftol();
    puVar11[1] = *(undefined1 *)((iVar8 + 4 >> 3 & 0x3ffU) + iVar10);
    iVar8 = __ftol();
    puVar11[6] = *(undefined1 *)((iVar8 + 4 >> 3 & 0x3ffU) + iVar10);
    iVar8 = __ftol();
    puVar11[2] = *(undefined1 *)((iVar8 + 4 >> 3 & 0x3ffU) + iVar10);
    iVar8 = __ftol();
    puVar11[5] = *(undefined1 *)((iVar8 + 4 >> 3 & 0x3ffU) + iVar10);
    iVar8 = __ftol();
    puVar11[4] = *(undefined1 *)((iVar8 + 4 >> 3 & 0x3ffU) + iVar10);
    iVar8 = __ftol();
    puVar11[3] = *(undefined1 *)((iVar8 + 4 >> 3 & 0x3ffU) + iVar10);
    pfVar7 = pfVar7 + 8;
    local_c = (float)((int)local_c + 1);
  } while ((int)local_c < 8);
  return;
}

