// FUN_0058dad0 at 0058dad0

void __fastcall
FUN_0058dad0(int *param_1,float *param_2,int param_3,int param_4,int param_5,float param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_EAX;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *local_c;
  
  fVar4 = 0.0;
  iVar10 = 0;
  if (3 < param_4) {
    iVar8 = (param_4 - 4U >> 2) + 1;
    iVar10 = iVar8 * 4;
    pfVar6 = (float *)(in_EAX + 8);
    do {
      iVar8 = iVar8 + -1;
      fVar4 = pfVar6[1] * pfVar6[1] +
              *pfVar6 * *pfVar6 + pfVar6[-1] * pfVar6[-1] + pfVar6[-2] * pfVar6[-2] + fVar4;
      pfVar6 = pfVar6 + 4;
    } while (iVar8 != 0);
  }
  for (; iVar10 < param_4; iVar10 = iVar10 + 1) {
    fVar2 = *(float *)(in_EAX + iVar10 * 4);
    fVar4 = fVar2 * fVar2 + fVar4;
  }
  fVar2 = ABS(param_2[2] + param_2[1] + (float)param_1[3] + (float)param_1[2] + (float)param_1[1] +
              *param_2) * 0.5;
  if (1.3 < fVar2) {
    param_6 = (param_6 / fVar2) * 1.3;
  }
  if (fVar2 < 0.5) {
    param_6 = fVar2 * param_6 + fVar2 * param_6;
  }
  fVar2 = 0.0;
  iVar10 = 0;
  fVar3 = 1.0 / (float)param_4;
  fVar5 = 0.0;
  if (3 < param_4) {
    pfVar6 = (float *)(in_EAX + param_5 * -4 + 4);
    pfVar7 = (float *)(param_3 + 4);
    iVar8 = iVar10;
    local_c = (float *)(in_EAX + 0xc);
    do {
      fVar5 = fVar5 + fVar3;
      pfVar1 = (float *)(in_EAX + (iVar8 - *param_1) * 4);
      pfVar7[-1] = ((*pfVar6 * *param_2 + pfVar6[-1] * param_2[1] + pfVar6[-2] * param_2[2]) * fVar5
                   + (1.0 - fVar5) *
                     (*pfVar1 * (float)param_1[2] +
                     pfVar1[1] * (float)param_1[1] +
                     *(float *)(in_EAX + -4 + (iVar8 - *param_1) * 4) * (float)param_1[3])) *
                   param_6 + local_c[-3];
      iVar10 = iVar8 - *param_1;
      fVar5 = fVar5 + fVar3;
      *pfVar7 = ((pfVar6[1] * *param_2 + param_2[2] * pfVar6[-1] + *pfVar6 * param_2[1]) * fVar5 +
                (1.0 - fVar5) *
                (*(float *)(in_EAX + iVar10 * 4) * (float)param_1[3] +
                *(float *)(in_EAX + 4 + iVar10 * 4) * (float)param_1[2] +
                *(float *)(in_EAX + 8 + iVar10 * 4) * (float)param_1[1])) * param_6 +
                *(float *)((int)pfVar7 + (in_EAX - param_3));
      iVar9 = iVar8 - *param_1;
      fVar5 = fVar5 + fVar3;
      iVar10 = iVar8 + 4;
      pfVar7[1] = ((pfVar6[2] * *param_2 + *pfVar6 * param_2[2] + pfVar6[1] * param_2[1]) * fVar5 +
                  (1.0 - fVar5) *
                  (*(float *)(in_EAX + 4 + iVar9 * 4) * (float)param_1[3] +
                  *(float *)(in_EAX + 8 + iVar9 * 4) * (float)param_1[2] +
                  *(float *)(in_EAX + 0xc + iVar9 * 4) * (float)param_1[1])) * param_6 + local_c[-1]
      ;
      iVar8 = iVar8 - *param_1;
      fVar5 = fVar5 + fVar3;
      pfVar7[2] = ((pfVar6[2] * param_2[1] + param_2[2] * pfVar6[1] + pfVar6[3] * *param_2) * fVar5
                  + (1.0 - fVar5) *
                    (*(float *)(in_EAX + 8 + iVar8 * 4) * (float)param_1[3] +
                    *(float *)(in_EAX + 0xc + iVar8 * 4) * (float)param_1[2] +
                    *(float *)(in_EAX + 0x10 + iVar8 * 4) * (float)param_1[1])) * param_6 + *local_c
      ;
      pfVar6 = pfVar6 + 4;
      pfVar7 = pfVar7 + 4;
      iVar8 = iVar10;
      local_c = local_c + 4;
    } while (iVar10 < param_4 + -3);
  }
  if (iVar10 < param_4) {
    pfVar6 = (float *)(in_EAX + 4 + (iVar10 - param_5) * 4);
    pfVar7 = (float *)(param_3 + iVar10 * 4);
    do {
      fVar5 = fVar5 + fVar3;
      iVar8 = iVar10 - *param_1;
      iVar10 = iVar10 + 1;
      pfVar1 = (float *)(in_EAX + iVar8 * 4);
      *pfVar7 = ((*pfVar6 * *param_2 + pfVar6[-2] * param_2[2] + pfVar6[-1] * param_2[1]) * fVar5 +
                (1.0 - fVar5) *
                (*pfVar1 * (float)param_1[2] +
                pfVar1[1] * (float)param_1[1] +
                *(float *)(in_EAX + -4 + iVar8 * 4) * (float)param_1[3])) * param_6 +
                *(float *)((in_EAX - param_3) + -4 + (int)(pfVar7 + 1));
      pfVar6 = pfVar6 + 1;
      pfVar7 = pfVar7 + 1;
    } while (iVar10 < param_4);
  }
  param_1[1] = (int)*param_2;
  param_1[2] = (int)param_2[1];
  iVar10 = 0;
  param_1[3] = (int)param_2[2];
  *param_1 = param_5;
  if (3 < param_4) {
    iVar8 = (param_4 - 4U >> 2) + 1;
    iVar10 = iVar8 * 4;
    pfVar6 = (float *)(param_3 + 8);
    do {
      iVar8 = iVar8 + -1;
      fVar2 = pfVar6[1] * pfVar6[1] +
              *pfVar6 * *pfVar6 + pfVar6[-1] * pfVar6[-1] + pfVar6[-2] * pfVar6[-2] + fVar2;
      pfVar6 = pfVar6 + 4;
    } while (iVar8 != 0);
  }
  for (; iVar10 < param_4; iVar10 = iVar10 + 1) {
    fVar3 = *(float *)(param_3 + iVar10 * 4);
    fVar2 = fVar3 * fVar3 + fVar2;
  }
  fVar4 = SQRT(fVar4) / SQRT(fVar2 + 0.1);
  if (0.5 <= fVar4) {
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
  }
  else {
    fVar4 = 0.5;
  }
  iVar10 = 0;
  if (3 < param_4) {
    fVar2 = fVar4 * 0.04;
    iVar8 = (param_4 - 4U >> 2) + 1;
    iVar10 = iVar8 * 4;
    pfVar6 = (float *)(param_3 + 8);
    do {
      iVar8 = iVar8 + -1;
      fVar3 = (float)param_1[4] * 0.96 + fVar2;
      param_1[4] = (int)fVar3;
      pfVar6[-2] = fVar3 * pfVar6[-2];
      fVar3 = (float)param_1[4] * 0.96 + fVar2;
      param_1[4] = (int)fVar3;
      pfVar6[-1] = fVar3 * pfVar6[-1];
      fVar3 = (float)param_1[4] * 0.96 + fVar2;
      param_1[4] = (int)fVar3;
      *pfVar6 = fVar3 * *pfVar6;
      fVar3 = (float)param_1[4] * 0.96 + fVar2;
      param_1[4] = (int)fVar3;
      pfVar6[1] = fVar3 * pfVar6[1];
      pfVar6 = pfVar6 + 4;
    } while (iVar8 != 0);
  }
  if (iVar10 < param_4) {
    do {
      iVar10 = iVar10 + 1;
      fVar2 = (float)param_1[4] * 0.96 + fVar4 * 0.04;
      param_1[4] = (int)fVar2;
      *(float *)(param_3 + -4 + iVar10 * 4) = fVar2 * *(float *)(param_3 + -4 + iVar10 * 4);
    } while (iVar10 < param_4);
    return;
  }
  return;
}

