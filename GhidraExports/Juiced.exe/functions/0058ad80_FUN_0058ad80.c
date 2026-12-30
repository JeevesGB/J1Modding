// FUN_0058ad80 at 0058ad80

void __thiscall
FUN_0058ad80(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6,
            int param_7)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int in_EAX;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  float10 fVar17;
  float10 fVar18;
  int local_14;
  
  iVar5 = in_EAX + (-in_EAX & 3U) + param_7 * 4;
  iVar14 = iVar5 + param_7 * -4;
  local_14 = param_3 - param_1;
  iVar5 = (-iVar5 & 3U) + iVar5 + 4 + local_14 * 4;
  iVar1 = iVar5 + -4 + (param_1 - param_3) * 4;
  iVar5 = (-iVar5 & 3U) + iVar5 + 8 + local_14 * 4;
  pfVar2 = (float *)(iVar5 + -8 + (param_1 - param_3) * 4);
  pfVar10 = (float *)((-iVar5 & 3U) + iVar5);
  if (0 < param_7) {
    puVar8 = param_6;
    iVar5 = param_7;
    do {
      *(undefined4 *)((iVar14 - (int)param_6) + (int)puVar8) = 0xbf800000;
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  fVar17 = (float10)FUN_0058ad10();
  *pfVar2 = (float)fVar17;
  fVar17 = (float10)FUN_0058ad10();
  local_14 = local_14 + 1;
  iVar5 = param_1;
  if (3 < local_14) {
    iVar11 = ((param_3 - param_1) - 3U >> 2) + 1;
    iVar5 = param_1 + iVar11 * 4;
    pfVar6 = (float *)(param_2 - (param_1 * 4 + 8));
    pfVar7 = pfVar2 + 2;
    pfVar12 = (float *)(param_2 + -8 + (param_4 - param_1) * 4);
    do {
      iVar11 = iVar11 + -1;
      fVar3 = (pfVar6[1] * pfVar6[1] + pfVar7[-2]) - pfVar12[1] * pfVar12[1];
      pfVar7[-1] = fVar3;
      fVar3 = (*pfVar6 * *pfVar6 + fVar3) - *pfVar12 * *pfVar12;
      *pfVar7 = fVar3;
      fVar3 = (pfVar6[-1] * pfVar6[-1] + fVar3) - pfVar12[-1] * pfVar12[-1];
      pfVar7[1] = fVar3;
      pfVar7[2] = (pfVar6[-2] * pfVar6[-2] + fVar3) - pfVar12[-2] * pfVar12[-2];
      pfVar6 = pfVar6 + -4;
      pfVar7 = pfVar7 + 4;
      pfVar12 = pfVar12 + -4;
    } while (iVar11 != 0);
  }
  if (iVar5 <= param_3) {
    pfVar12 = (float *)(param_2 - (iVar5 * 4 + 4));
    pfVar6 = (float *)(param_2 + -4 + (param_4 - iVar5) * 4);
    iVar11 = (param_3 - iVar5) + 1;
    pfVar7 = pfVar2 + (iVar5 - param_1);
    do {
      fVar3 = *pfVar12;
      pfVar12 = pfVar12 + -1;
      fVar4 = *pfVar6;
      pfVar6 = pfVar6 + -1;
      iVar11 = iVar11 + -1;
      pfVar7[1] = (fVar3 * fVar3 + *pfVar7) - fVar4 * fVar4;
      pfVar7 = pfVar7 + 1;
    } while (iVar11 != 0);
  }
  if (param_1 <= param_3) {
    pfVar6 = pfVar10;
    iVar5 = local_14;
    do {
      *(undefined4 *)((iVar1 - (int)pfVar10) + (int)pfVar6) = 0;
      *pfVar6 = 0.0;
      pfVar6 = pfVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (param_1 <= param_3) {
      pfVar6 = pfVar2;
      do {
        fVar18 = (float10)FUN_0058ad10();
        *(float *)((iVar1 - (int)pfVar2) + (int)pfVar6) = (float)fVar18;
        local_14 = local_14 + -1;
        *(float *)((int)pfVar10 + (-4 - (int)pfVar2) + (int)(pfVar6 + 1)) =
             (float)((fVar18 * fVar18) / ((float10)*pfVar6 + (float10)1.0));
        pfVar6 = pfVar6 + 1;
      } while (local_14 != 0);
    }
  }
  if (param_1 <= param_3) {
    iVar5 = iVar1 - (int)pfVar10;
    do {
      if (*(float *)(iVar14 + -4 + param_7 * 4) < *pfVar10) {
        pfVar6 = (float *)((int)pfVar10 + iVar5);
        fVar3 = *pfVar6 / (*(float *)((int)pfVar6 + ((int)pfVar2 - iVar1)) + 10.0);
        fVar4 = SQRT((fVar3 * *pfVar6) / ((float)fVar17 + 10.0));
        if (fVar3 < fVar4) {
          fVar4 = fVar3;
        }
        if (fVar4 < 0.0) {
          fVar4 = 0.0;
        }
        iVar11 = 0;
        if (0 < param_7) {
LAB_0058b0b3:
          if (*pfVar10 <= *(float *)(iVar14 + iVar11 * 4)) goto code_r0x0058b0bf;
          iVar13 = param_7 + -1;
          if (3 < iVar13 - iVar11) {
            puVar8 = (undefined4 *)(param_5 + -4 + iVar13 * 4);
            puVar9 = param_6 + param_7 + -3;
            puVar16 = (undefined4 *)(iVar14 + -0xc + iVar13 * 4);
            iVar15 = ((iVar13 - iVar11) - 4U >> 2) + 1;
            iVar13 = iVar13 + iVar15 * -4;
            do {
              puVar16[3] = *(undefined4 *)((iVar14 - param_5) + (int)puVar8);
              puVar8[1] = *puVar8;
              puVar9[2] = *(undefined4 *)((int)puVar8 + ((int)param_6 - param_5));
              *(undefined4 *)((iVar14 - param_5) + (int)puVar8) =
                   *(undefined4 *)((int)puVar9 + (iVar14 - (int)param_6));
              *puVar8 = puVar8[-1];
              *(undefined4 *)((int)puVar8 + ((int)param_6 - param_5)) = *puVar9;
              *(undefined4 *)((int)puVar9 + (iVar14 - (int)param_6)) = *puVar16;
              puVar8[-1] = puVar8[-2];
              *puVar9 = puVar9[-1];
              *puVar16 = puVar16[-1];
              puVar8[-2] = puVar8[-3];
              puVar9[-1] = puVar9[-2];
              puVar8 = puVar8 + -4;
              puVar9 = puVar9 + -4;
              puVar16 = puVar16 + -4;
              iVar15 = iVar15 + -1;
            } while (iVar15 != 0);
          }
          if (iVar11 < iVar13) {
            puVar9 = (undefined4 *)(param_5 + -4 + iVar13 * 4);
            puVar8 = param_6 + iVar13;
            iVar13 = iVar13 - iVar11;
            do {
              *(undefined4 *)((iVar14 - (int)param_6) + (int)puVar8) =
                   *(undefined4 *)((int)puVar9 + (iVar14 - param_5));
              puVar9[1] = *puVar9;
              *puVar8 = *(undefined4 *)((int)puVar9 + ((int)param_6 - param_5));
              puVar9 = puVar9 + -1;
              puVar8 = puVar8 + -1;
              iVar13 = iVar13 + -1;
            } while (iVar13 != 0);
          }
          *(float *)(iVar14 + iVar11 * 4) = *pfVar10;
          *(int *)(param_5 + iVar11 * 4) = param_1;
          param_6[iVar11] = fVar4;
        }
      }
LAB_0058b0cc:
      param_1 = param_1 + 1;
      pfVar10 = pfVar10 + 1;
    } while (param_1 <= param_3);
  }
  return;
code_r0x0058b0bf:
  iVar11 = iVar11 + 1;
  if (param_7 <= iVar11) goto LAB_0058b0cc;
  goto LAB_0058b0b3;
}

