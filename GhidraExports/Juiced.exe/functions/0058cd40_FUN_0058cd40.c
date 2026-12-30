// FUN_0058cd40 at 0058cd40

void __thiscall FUN_0058cd40(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  float *pfVar11;
  undefined4 *puVar12;
  int iVar13;
  float local_10;
  int local_c;
  
  iVar9 = param_4 / 2;
  puVar10 = (undefined4 *)((-param_1 & 3U) + param_1);
  pfVar11 = (float *)0x0;
  if (-1 < iVar9 * 4 + 1) {
    puVar12 = puVar10;
    for (iVar6 = iVar9 * 4 + 2; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
  }
  fVar1 = 1.0;
  local_10 = 1.0;
  local_c = 0;
  if (-1 < param_4) {
    do {
      iVar6 = 0;
      iVar13 = 0;
      if (3 < iVar9) {
        pfVar7 = (float *)(param_2 + 8);
        iVar8 = (iVar9 - 4U >> 2) + 1;
        iVar6 = iVar8 * 8;
        pfVar5 = (float *)(puVar10 + 0xb);
        iVar13 = iVar8 * 4;
        do {
          fVar2 = (fVar1 - (pfVar7[-2] * pfVar5[-0xb] + pfVar7[-2] * pfVar5[-0xb])) + pfVar5[-10];
          fVar3 = (local_10 - (pfVar7[-1] * pfVar5[-9] + pfVar7[-1] * pfVar5[-9])) + pfVar5[-8];
          pfVar5[-10] = pfVar5[-0xb];
          pfVar5[-8] = pfVar5[-9];
          pfVar5[-0xb] = fVar1;
          pfVar5[-9] = local_10;
          fVar1 = (fVar2 - (*pfVar7 * pfVar5[-7] + *pfVar7 * pfVar5[-7])) + pfVar5[-6];
          fVar4 = (fVar3 - (pfVar7[1] * pfVar5[-5] + pfVar7[1] * pfVar5[-5])) + pfVar5[-4];
          pfVar5[-6] = pfVar5[-7];
          pfVar5[-4] = pfVar5[-5];
          pfVar5[-7] = fVar2;
          pfVar5[-5] = fVar3;
          fVar2 = (fVar1 - (pfVar7[2] * pfVar5[-3] + pfVar7[2] * pfVar5[-3])) + pfVar5[-2];
          fVar3 = (fVar4 - (pfVar7[3] * pfVar5[-1] + pfVar7[3] * pfVar5[-1])) + *pfVar5;
          pfVar5[-2] = pfVar5[-3];
          *pfVar5 = pfVar5[-1];
          pfVar11 = pfVar5 + 4;
          pfVar5[-3] = fVar1;
          pfVar5[-1] = fVar4;
          fVar1 = (fVar2 - (pfVar7[4] * pfVar5[1] + pfVar7[4] * pfVar5[1])) + pfVar5[2];
          local_10 = (fVar3 - (pfVar7[5] * pfVar5[3] + pfVar7[5] * pfVar5[3])) + *pfVar11;
          pfVar5[2] = pfVar5[1];
          *pfVar11 = pfVar5[3];
          pfVar5[1] = fVar2;
          pfVar7 = pfVar7 + 8;
          pfVar5[3] = fVar3;
          pfVar5 = pfVar5 + 0x10;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      if (iVar13 < iVar9) {
        iVar8 = iVar9 - iVar13;
        pfVar5 = (float *)(puVar10 + iVar13 * 4 + 2);
        pfVar7 = (float *)(param_2 + iVar6 * 4);
        fVar2 = fVar1;
        do {
          pfVar11 = pfVar5 + 1;
          iVar8 = iVar8 + -1;
          fVar1 = (fVar2 - (*pfVar7 * pfVar5[-2] + *pfVar7 * pfVar5[-2])) + pfVar5[-1];
          fVar3 = (local_10 - (pfVar7[1] * *pfVar5 + pfVar7[1] * *pfVar5)) + *pfVar11;
          pfVar5[-1] = pfVar5[-2];
          *pfVar11 = *pfVar5;
          pfVar5[-2] = fVar2;
          *pfVar5 = local_10;
          pfVar5 = pfVar5 + 4;
          pfVar7 = pfVar7 + 2;
          fVar2 = fVar1;
          local_10 = fVar3;
        } while (iVar8 != 0);
      }
      fVar3 = local_10;
      fVar2 = local_10 - pfVar11[2];
      local_c = local_c + 1;
      local_10 = 0.0;
      *(float *)(param_3 + -4 + local_c * 4) = (fVar2 + fVar1 + pfVar11[1]) * 0.5;
      pfVar11[2] = fVar3;
      pfVar11[1] = fVar1;
      fVar1 = 0.0;
    } while (local_c <= param_4);
  }
  return;
}

