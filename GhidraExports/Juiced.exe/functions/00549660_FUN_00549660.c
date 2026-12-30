// FUN_00549660 at 00549660

void FUN_00549660(int *param_1,float param_2,float param_3,float param_4)

{
  bool bVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  int unaff_EBX;
  bool bVar6;
  float *pfVar7;
  float *pfVar8;
  float local_24 [7];
  float local_8;
  float local_4;
  
  piVar3 = param_1;
  iVar4 = 0x48;
  pfVar5 = (float *)(unaff_EBX + 0x1c);
  param_1 = (int *)0x3;
  bVar6 = param_4 < param_3 * *(float *)(unaff_EBX + 0x68) + param_2 * *(float *)(unaff_EBX + 100);
  do {
    bVar1 = param_4 < param_3 * pfVar5[1] + param_2 * *pfVar5;
    if (bVar6 != bVar1) {
      local_24[5] = 0.0;
      local_24[4] = 0.0;
      local_24[3] = 0.0;
      fVar2 = param_3 * *(float *)(iVar4 + 0x20 + unaff_EBX) +
              param_2 * *(float *)(iVar4 + 0x1c + unaff_EBX);
      fVar2 = (param_4 - fVar2) / ((param_3 * pfVar5[1] + param_2 * *pfVar5) - fVar2);
      local_24[0] = (pfVar5[-7] - *(float *)(iVar4 + unaff_EBX)) * fVar2 +
                    *(float *)(iVar4 + unaff_EBX);
      local_24[1] = (pfVar5[-6] - *(float *)(iVar4 + 4 + unaff_EBX)) * fVar2 +
                    *(float *)(iVar4 + 4 + unaff_EBX);
      local_24[2] = (pfVar5[-5] - *(float *)(iVar4 + 8 + unaff_EBX)) * fVar2 +
                    *(float *)(iVar4 + 8 + unaff_EBX);
      local_8 = (*pfVar5 - *(float *)(iVar4 + 0x1c + unaff_EBX)) * fVar2 +
                *(float *)(iVar4 + 0x1c + unaff_EBX);
      pfVar7 = (float *)(iVar4 + 0x18 + unaff_EBX);
      local_4 = (pfVar5[1] - *(float *)(iVar4 + 0x20 + unaff_EBX)) * fVar2 +
                *(float *)(iVar4 + 0x20 + unaff_EBX);
      local_24[6] = (pfVar5[-1] - *pfVar7) * fVar2 + *pfVar7;
      pfVar7 = local_24;
      pfVar8 = (float *)(piVar3 + *piVar3 * 9 + 1);
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *pfVar8 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        pfVar8 = pfVar8 + 1;
      }
      *piVar3 = *piVar3 + 1;
    }
    if (bVar1) {
      pfVar7 = pfVar5 + -7;
      pfVar8 = (float *)(piVar3 + *piVar3 * 9 + 1);
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *pfVar8 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        pfVar8 = pfVar8 + 1;
      }
      *piVar3 = *piVar3 + 1;
    }
    iVar4 = (-0x1c - unaff_EBX) + (int)pfVar5;
    pfVar5 = pfVar5 + 9;
    param_1 = (int *)((int)param_1 + -1);
    bVar6 = bVar1;
  } while (param_1 != (int *)0x0);
  return;
}

