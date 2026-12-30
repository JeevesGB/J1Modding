// FUN_0058d880 at 0058d880

void FUN_0058d880(int param_1,int param_2,int param_3,float param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_EAX;
  int iVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  float fStack_18;
  float local_14;
  float local_10;
  
  iVar12 = (-in_EAX & 3U) + in_EAX;
  iVar5 = (int)param_4 / 2;
  iVar13 = 0;
  if (iVar5 < 4) {
    if (0 < iVar5) {
      puVar8 = (undefined4 *)(param_1 + -4 + iVar5 * 4);
      do {
        *(undefined4 *)(iVar12 + iVar13 * 8) = *puVar8;
        iVar13 = iVar13 + 1;
        puVar8 = puVar8 + -1;
      } while (iVar13 < iVar5);
    }
    iVar5 = param_5 + -1;
    if (0 < iVar5) {
      puVar9 = (undefined4 *)(param_6 + 4);
      puVar8 = (undefined4 *)(iVar12 + (int)param_4 * 4);
      iVar13 = (param_5 - 2U >> 1) + 1;
      do {
        *puVar8 = *puVar9;
        puVar9 = puVar9 + 2;
        puVar8 = puVar8 + 2;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
    if (0 < (int)param_4) {
      pfVar11 = (float *)(param_3 + 8);
      iVar13 = ((int)param_4 - 1U >> 2) + 1;
      pfVar14 = (float *)(iVar12 + (int)param_4 * 4);
      do {
        param_4 = pfVar14[-4];
        fVar2 = 0.0;
        local_10 = 0.0;
        local_14 = 0.0;
        fStack_18 = 0.0;
        if (0 < param_5) {
          iVar7 = (param_5 - 1U >> 2) + 1;
          pfVar6 = (float *)(param_2 + 8);
          pfVar10 = pfVar14;
          do {
            fVar1 = pfVar10[-2];
            iVar7 = iVar7 + -1;
            fVar3 = pfVar6[-2] * param_4;
            fVar4 = pfVar6[-1] * param_4;
            param_4 = *pfVar10;
            fVar2 = *pfVar6 * param_4 + fVar1 * pfVar6[-2] + fVar2;
            fStack_18 = pfVar6[1] * param_4 + fVar1 * pfVar6[-1] + fStack_18;
            local_14 = fVar1 * *pfVar6 + fVar3 + local_14;
            local_10 = fVar1 * pfVar6[1] + fVar4 + local_10;
            pfVar6 = pfVar6 + 4;
            pfVar10 = pfVar10 + 4;
          } while (iVar7 != 0);
        }
        pfVar11[-2] = fVar2;
        pfVar11[-1] = fStack_18;
        *pfVar11 = local_14;
        pfVar11[1] = local_10;
        pfVar14 = pfVar14 + -4;
        pfVar11 = pfVar11 + 4;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
    iVar13 = 0;
    if (0 < iVar5) {
      puVar8 = (undefined4 *)(param_6 + 4);
      do {
        *puVar8 = *(undefined4 *)(iVar12 + iVar13 * 4);
        iVar13 = iVar13 + 2;
        puVar8 = puVar8 + 2;
      } while (iVar13 < iVar5);
    }
    return;
  }
  FUN_00420312();
  return;
}

