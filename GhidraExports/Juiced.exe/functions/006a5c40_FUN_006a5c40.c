// FUN_006a5c40 at 006a5c40

void FUN_006a5c40(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  int iVar15;
  int local_24;
  
  iVar1 = *(int *)(param_2 + 0x1c);
  puVar13 = (undefined4 *)(param_3 + -4);
  FUN_006a56f0(puVar13,*(int *)(param_1 + 0xf4) + 2,*(undefined4 *)(param_1 + 0x1c));
  iVar8 = *(int *)(param_1 + 0xc0) * 0x10;
  iVar10 = *(int *)(param_1 + 0xc0) * -0x50 + 0x4000;
  iVar2 = *(int *)(param_2 + 0xc);
  local_24 = 0;
  if (0 < iVar2) {
    do {
      pbVar3 = (byte *)puVar13[1];
      puVar4 = *(undefined1 **)(param_4 + local_24 * 4);
      pbVar5 = (byte *)puVar13[2];
      pbVar6 = (byte *)*puVar13;
      pbVar7 = (byte *)puVar13[3];
      pbVar11 = pbVar5 + 2;
      pbVar9 = pbVar3 + 2;
      pbVar12 = pbVar7 + 2;
      pbVar14 = pbVar6 + 2;
      *puVar4 = (char)(((uint)*pbVar12 +
                       (uint)*pbVar14 + (uint)*pbVar6 +
                       ((uint)*pbVar9 +
                        (uint)*pbVar11 + (uint)*pbVar3 + (uint)pbVar7[1] + (uint)pbVar6[1] +
                        (uint)*pbVar5 + (uint)*pbVar6) * 2 + (uint)*pbVar7 * 3) * iVar8 + 0x8000 +
                       ((uint)pbVar3[1] + (uint)pbVar5[1] + (uint)*pbVar3 + (uint)*pbVar5) * iVar10
                      >> 0x10);
      for (iVar15 = iVar1 * 8 + -2; puVar4 = puVar4 + 1, iVar15 != 0; iVar15 = iVar15 + -1) {
        *puVar4 = (char)(((uint)pbVar12[-1] +
                          ((uint)pbVar12[1] + (uint)pbVar14[1] + (uint)pbVar11[-1] +
                           (uint)pbVar9[-1] + (uint)*pbVar12 + (uint)pbVar11[2] + (uint)*pbVar14 +
                          (uint)pbVar9[2]) * 2 + (uint)pbVar14[-1] + (uint)pbVar14[2] +
                         (uint)pbVar12[2]) * iVar8 + 0x8000 +
                         ((uint)pbVar11[1] + (uint)pbVar9[1] + (uint)*pbVar11 + (uint)*pbVar9) *
                         iVar10 >> 0x10);
        pbVar12 = pbVar12 + 2;
        pbVar9 = pbVar9 + 2;
        pbVar11 = pbVar11 + 2;
        pbVar14 = pbVar14 + 2;
      }
      *puVar4 = (char)(((uint)pbVar14[-1] +
                       (uint)pbVar12[-1] + (uint)pbVar14[1] +
                       ((uint)*pbVar14 +
                        (uint)*pbVar12 + (uint)pbVar9[1] + (uint)pbVar11[-1] + (uint)pbVar9[-1] +
                        (uint)pbVar11[1] + (uint)pbVar14[1]) * 2 + (uint)pbVar12[1] * 3) * iVar8 +
                       0x8000 + ((uint)*pbVar9 + (uint)*pbVar11 + (uint)pbVar9[1] + (uint)pbVar11[1]
                                ) * iVar10 >> 0x10);
      puVar13 = puVar13 + 2;
      local_24 = local_24 + 1;
    } while (local_24 < iVar2);
  }
  return;
}

