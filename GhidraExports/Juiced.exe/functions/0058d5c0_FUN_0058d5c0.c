// FUN_0058d5c0 at 0058d5c0

void __fastcall
FUN_0058d5c0(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,float *param_6,
            int param_7,int param_8)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int local_10;
  
  param_2 = param_2 + (-param_2 & 3U) + in_EAX * 4;
  iVar4 = (-param_2 & 3U) + param_2;
  pfVar6 = (float *)(in_EAX * 4 + -4 + iVar4);
  param_2 = param_2 + in_EAX * -4;
  iVar5 = 0;
  if (3 < in_EAX) {
    local_10 = (in_EAX - 4U >> 2) + 1;
    puVar9 = (undefined4 *)(param_4 + 8);
    puVar1 = (undefined4 *)(param_2 + -8 + in_EAX * 4);
    iVar5 = local_10 * 4;
    do {
      puVar1[1] = puVar9[-2];
      *puVar1 = puVar9[-1];
      puVar1[-1] = *puVar9;
      puVar1[-2] = puVar9[1];
      puVar9 = puVar9 + 4;
      puVar1 = puVar1 + -4;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  if (iVar5 < in_EAX) {
    puVar1 = (undefined4 *)(param_2 + -4 + (in_EAX - iVar5) * 4);
    do {
      *puVar1 = *(undefined4 *)(param_4 + iVar5 * 4);
      iVar5 = iVar5 + 1;
      puVar1 = puVar1 + -1;
    } while (iVar5 < in_EAX);
  }
  iVar5 = in_EAX + -1;
  iVar2 = 0;
  if (3 < iVar5) {
    puVar9 = (undefined4 *)(param_8 + -0xc + in_EAX * 4);
    iVar3 = (in_EAX - 5U >> 2) + 1;
    iVar2 = iVar3 * 4;
    puVar1 = (undefined4 *)(iVar4 + 8);
    do {
      puVar1[-2] = puVar9[1];
      puVar1[-1] = *puVar9;
      *puVar1 = puVar9[-1];
      puVar1[1] = puVar9[-2];
      puVar1 = puVar1 + 4;
      puVar9 = puVar9 + -4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (iVar2 < iVar5) {
    puVar1 = (undefined4 *)(param_8 + -8 + (in_EAX - iVar2) * 4);
    do {
      *(undefined4 *)(iVar4 + iVar2 * 4) = *puVar1;
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + -1;
    } while (iVar2 < iVar5);
  }
  iVar2 = 0;
  if (3 < param_7) {
    puVar9 = (undefined4 *)(param_3 + 8);
    iVar3 = (param_7 - 4U >> 2) + 1;
    iVar2 = iVar3 * 4;
    puVar1 = (undefined4 *)(iVar4 + 4 + in_EAX * 4);
    do {
      puVar1[-2] = puVar9[-2];
      puVar1[-1] = puVar9[-1];
      *puVar1 = *puVar9;
      puVar1[1] = puVar9[1];
      puVar9 = puVar9 + 4;
      puVar1 = puVar1 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (iVar2 < param_7) {
    puVar1 = (undefined4 *)(iVar4 + -4 + (iVar2 + in_EAX) * 4);
    do {
      *puVar1 = *(undefined4 *)(param_3 + iVar2 * 4);
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 1;
    } while (iVar2 < param_7);
  }
  if (0 < param_7) {
    iVar4 = iVar4 - (int)pfVar6;
    param_5 = param_5 - (int)param_6;
    iVar2 = (param_7 - 1U >> 1) + 1;
    do {
      iVar3 = 0;
      *(undefined4 *)(param_5 + (int)param_6) = 0;
      *param_6 = 0.0;
      if (0 < in_EAX >> 1) {
        pfVar7 = pfVar6;
        pfVar8 = (float *)(iVar4 + (int)pfVar6);
        do {
          iVar3 = iVar3 + 2;
          *(float *)(param_5 + (int)param_6) =
               (*pfVar7 + *pfVar8) * *(float *)(param_2 + -8 + iVar3 * 4) +
               *(float *)(param_5 + (int)param_6);
          *param_6 = *param_6 - (*pfVar8 - *pfVar7) * *(float *)(param_2 + -8 + iVar3 * 4);
          *(float *)(param_5 + (int)param_6) =
               (pfVar7[-1] + pfVar8[1]) * *(float *)(param_2 + -4 + iVar3 * 4) +
               *(float *)(param_5 + (int)param_6);
          *param_6 = (pfVar8[1] - pfVar7[-1]) * *(float *)(param_2 + -4 + iVar3 * 4) + *param_6;
          pfVar7 = pfVar7 + -2;
          pfVar8 = pfVar8 + 2;
        } while (iVar3 < in_EAX >> 1);
      }
      pfVar6 = pfVar6 + 2;
      param_6 = param_6 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  iVar4 = 0;
  if (3 < iVar5) {
    puVar9 = (undefined4 *)(param_8 + 8);
    iVar2 = (in_EAX - 5U >> 2) + 1;
    puVar1 = (undefined4 *)(param_3 + -8 + param_7 * 4);
    iVar4 = iVar2 * 4;
    do {
      puVar9[-2] = puVar1[1];
      puVar9[-1] = *puVar1;
      *puVar9 = puVar1[-1];
      puVar9[1] = puVar1[-2];
      puVar9 = puVar9 + 4;
      puVar1 = puVar1 + -4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (iVar4 < iVar5) {
    puVar1 = (undefined4 *)(param_3 + -4 + (param_7 - iVar4) * 4);
    do {
      *(undefined4 *)(param_8 + iVar4 * 4) = *puVar1;
      iVar4 = iVar4 + 1;
      puVar1 = puVar1 + -1;
    } while (iVar4 < iVar5);
  }
  return;
}

