// FUN_005810e0 at 005810e0

/* WARNING: Type propagation algorithm not settling */

void FUN_005810e0(int param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float local_54 [2];
  float local_4c [4];
  undefined1 auStack_3c [60];
  
  iVar9 = param_3;
  pfVar3 = param_2;
  iVar8 = 0;
  if (3 < param_3) {
    pfVar6 = (float *)(param_1 + 0xc);
    iVar7 = (param_3 - 4U >> 2) + 1;
    iVar8 = iVar7 * 4;
    pfVar4 = param_2 + 1;
    do {
      pfVar4[-1] = pfVar6[-3];
      *pfVar4 = *(float *)((param_1 - (int)param_2) + (int)pfVar4);
      pfVar4[1] = pfVar6[-1];
      pfVar4[2] = *pfVar6;
      pfVar4 = pfVar4 + 4;
      pfVar6 = pfVar6 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if (iVar8 < param_3) {
    pfVar6 = param_2 + iVar8;
    iVar8 = param_3 - iVar8;
    do {
      *pfVar6 = *(float *)((int)pfVar6 + (param_1 - (int)param_2));
      pfVar6 = pfVar6 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  iVar8 = 1;
  local_54[1] = 1.0 / (param_2[1] - *param_2);
  local_54[param_3] = 1.0 / (param_2[param_3 + -1] - param_2[param_3 + -2]);
  if (3 < param_3 + -2) {
    local_54[0] = (float)((int)local_4c - (int)param_2);
    pfVar6 = param_2 + 2;
    do {
      fVar1 = (pfVar6[-1] + 0.15) - pfVar6[-2];
      fVar2 = 1.0 / (fVar1 * fVar1);
      fVar1 = (*pfVar6 + 0.15) - pfVar6[-1];
      fVar1 = 1.0 / (fVar1 * fVar1);
      if (fVar1 < fVar2) {
        fVar1 = fVar2;
      }
      local_4c[iVar8 + -1] = fVar1;
      fVar1 = (*pfVar6 + 0.15) - pfVar6[-1];
      fVar2 = 1.0 / (fVar1 * fVar1);
      fVar1 = (pfVar6[1] + 0.15) - *pfVar6;
      fVar1 = 1.0 / (fVar1 * fVar1);
      if (fVar1 < fVar2) {
        fVar1 = fVar2;
      }
      *(float *)((int)local_4c + (-4 - (int)param_2) + (int)pfVar6) = fVar1;
      fVar1 = (pfVar6[1] + 0.15) - *pfVar6;
      fVar2 = 1.0 / (fVar1 * fVar1);
      fVar1 = (pfVar6[2] + 0.15) - pfVar6[1];
      fVar1 = 1.0 / (fVar1 * fVar1);
      if (fVar1 < fVar2) {
        fVar1 = fVar2;
      }
      *(float *)((int)local_54[0] + (int)pfVar6) = fVar1;
      fVar1 = (pfVar6[2] + 0.15) - pfVar6[1];
      fVar2 = 1.0 / (fVar1 * fVar1);
      fVar1 = (pfVar6[3] + 0.15) - pfVar6[2];
      fVar1 = 1.0 / (fVar1 * fVar1);
      if (fVar1 < fVar2) {
        fVar1 = fVar2;
      }
      *(float *)((int)pfVar6 + (int)local_4c + (4 - (int)param_2)) = fVar1;
      iVar8 = iVar8 + 4;
      pfVar6 = pfVar6 + 4;
    } while (iVar8 < param_3 + -4);
  }
  if (iVar8 < param_3 + -1) {
    pfVar6 = param_2 + iVar8;
    iVar8 = (param_3 + -1) - iVar8;
    do {
      fVar1 = (*pfVar6 + 0.15) - pfVar6[-1];
      fVar2 = 1.0 / (fVar1 * fVar1);
      fVar1 = (pfVar6[1] + 0.15) - *pfVar6;
      fVar1 = 1.0 / (fVar1 * fVar1);
      if (fVar1 < fVar2) {
        fVar1 = fVar2;
      }
      *(float *)((int)pfVar6 + (int)local_4c + (-4 - (int)param_2)) = fVar1;
      pfVar6 = pfVar6 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  param_3 = 0;
  if (3 < iVar9) {
    param_2 = (float *)0x2;
    pfVar6 = pfVar3 + 2;
    do {
      fVar1 = (float)param_3;
      param_3 = param_3 + 4;
      pfVar6[-2] = pfVar6[-2] - (fVar1 + 1.0) * 0.25;
      pfVar6[-1] = pfVar6[-1] - ((float)((int)param_2 + -1) + 1.0) * 0.25;
      *pfVar6 = *pfVar6 - ((float)(int)param_2 + 1.0) * 0.25;
      pfVar6[1] = pfVar6[1] - ((float)((int)param_2 + 1) + 1.0) * 0.25;
      pfVar6 = pfVar6 + 4;
      param_2 = (float *)((int)param_2 + 4);
    } while (param_3 < iVar9 + -3);
  }
  for (; param_3 < iVar9; param_3 = param_3 + 1) {
    pfVar3[param_3] = pfVar3[param_3] - ((float)param_3 + 1.0) * 0.25;
  }
  iVar8 = 0;
  if (3 < iVar9) {
    iVar7 = (iVar9 - 4U >> 2) + 1;
    iVar8 = iVar7 * 4;
    pfVar6 = pfVar3 + 2;
    do {
      iVar7 = iVar7 + -1;
      pfVar6[-2] = pfVar6[-2] * 256.0;
      pfVar6[-1] = pfVar6[-1] * 256.0;
      *pfVar6 = *pfVar6 * 256.0;
      pfVar6[1] = pfVar6[1] * 256.0;
      pfVar6 = pfVar6 + 4;
    } while (iVar7 != 0);
  }
  for (; iVar8 < iVar9; iVar8 = iVar8 + 1) {
    pfVar3[iVar8] = pfVar3[iVar8] * 256.0;
  }
  uVar5 = FUN_00580ce0(&DAT_0071c4d8,0x40);
  FUN_00580ab0(uVar5,6);
  iVar8 = 0;
  if (3 < iVar9) {
    iVar7 = (iVar9 - 4U >> 2) + 1;
    iVar8 = iVar7 * 4;
    pfVar6 = pfVar3 + 2;
    do {
      iVar7 = iVar7 + -1;
      pfVar6[-2] = pfVar6[-2] + pfVar6[-2];
      pfVar6[-1] = pfVar6[-1] + pfVar6[-1];
      *pfVar6 = *pfVar6 + *pfVar6;
      pfVar6[1] = pfVar6[1] + pfVar6[1];
      pfVar6 = pfVar6 + 4;
    } while (iVar7 != 0);
  }
  for (; iVar8 < iVar9; iVar8 = iVar8 + 1) {
    pfVar3[iVar8] = pfVar3[iVar8] + pfVar3[iVar8];
  }
  uVar5 = FUN_00580ec0(pfVar3,local_54 + 1,&DAT_0071c758,0x40,5);
  FUN_00580ab0(uVar5,6);
  *pfVar3 = *pfVar3 + *pfVar3;
  pfVar3[1] = pfVar3[1] + pfVar3[1];
  pfVar3[2] = pfVar3[2] + pfVar3[2];
  pfVar3[3] = pfVar3[3] + pfVar3[3];
  pfVar3[4] = pfVar3[4] + pfVar3[4];
  uVar5 = FUN_00580ec0(pfVar3,local_54 + 1,&DAT_0071c898,0x40,5);
  FUN_00580ab0(uVar5,6);
  pfVar6 = pfVar3 + 5;
  uVar5 = FUN_00580ec0(pfVar6,auStack_3c,&DAT_0071c9d8,0x40,5);
  FUN_00580ab0(uVar5,6);
  *pfVar6 = *pfVar6 + *pfVar6;
  pfVar3[6] = pfVar3[6] + pfVar3[6];
  pfVar3[7] = pfVar3[7] + pfVar3[7];
  pfVar3[8] = pfVar3[8] + pfVar3[8];
  pfVar3[9] = pfVar3[9] + pfVar3[9];
  uVar5 = FUN_00580ec0(pfVar6,auStack_3c,&DAT_0071cb18,0x40,5);
  FUN_00580ab0(uVar5,6);
  iVar8 = 0;
  if (3 < iVar9) {
    iVar7 = (iVar9 - 4U >> 2) + 1;
    iVar8 = iVar7 * 4;
    pfVar6 = pfVar3 + 2;
    do {
      iVar7 = iVar7 + -1;
      pfVar6[-2] = pfVar6[-2] * 0.00097656;
      pfVar6[-1] = pfVar6[-1] * 0.00097656;
      *pfVar6 = *pfVar6 * 0.00097656;
      pfVar6[1] = pfVar6[1] * 0.00097656;
      pfVar6 = pfVar6 + 4;
    } while (iVar7 != 0);
  }
  for (; iVar8 < iVar9; iVar8 = iVar8 + 1) {
    pfVar3[iVar8] = pfVar3[iVar8] * 0.00097656;
  }
  iVar8 = 0;
  if (3 < iVar9) {
    iVar7 = (iVar9 - 4U >> 2) + 1;
    iVar8 = iVar7 * 4;
    pfVar6 = pfVar3 + 1;
    pfVar4 = (float *)(param_1 + 0xc);
    do {
      iVar7 = iVar7 + -1;
      pfVar6[-1] = pfVar4[-3] - pfVar6[-1];
      *pfVar6 = *(float *)((int)pfVar6 + (param_1 - (int)pfVar3)) - *pfVar6;
      pfVar6[1] = pfVar4[-1] - pfVar6[1];
      pfVar6[2] = *pfVar4 - pfVar6[2];
      pfVar6 = pfVar6 + 4;
      pfVar4 = pfVar4 + 4;
    } while (iVar7 != 0);
  }
  if (iVar8 < iVar9) {
    iVar9 = iVar9 - iVar8;
    pfVar6 = pfVar3 + iVar8;
    do {
      iVar9 = iVar9 + -1;
      *pfVar6 = *(float *)((param_1 - (int)pfVar3) + (int)pfVar6) - *pfVar6;
      pfVar6 = pfVar6 + 1;
    } while (iVar9 != 0);
  }
  return;
}

