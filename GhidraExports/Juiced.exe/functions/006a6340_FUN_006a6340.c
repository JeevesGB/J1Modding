// FUN_006a6340 at 006a6340

void FUN_006a6340(int param_1,undefined4 *param_2,int *param_3,int param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  uint uVar15;
  
  iVar3 = *(int *)(param_1 + 0x1c);
  iVar4 = *(int *)(*(int *)(param_1 + 0x168) + 8);
  if (-1 < param_5 + -1) {
    iVar5 = param_3[1];
    iVar6 = *param_3;
    iVar7 = param_3[2];
    piVar9 = (int *)(iVar5 + param_4 * 4);
    param_3 = (int *)param_5;
    do {
      piVar1 = (int *)((iVar6 - iVar5) + (int)piVar9);
      pbVar13 = (byte *)*param_2;
      piVar2 = (int *)((iVar7 - iVar5) + (int)piVar9);
      param_2 = param_2 + 1;
      puVar8 = (undefined1 *)*piVar9;
      piVar9 = piVar9 + 1;
      if (iVar3 != 0) {
        iVar14 = *piVar1 - (int)puVar8;
        iVar10 = *piVar2 - (int)puVar8;
        param_5 = iVar3;
        do {
          uVar12 = (uint)pbVar13[2];
          uVar11 = (uint)pbVar13[1];
          uVar15 = (uint)*pbVar13;
          puVar8[iVar14] =
               (char)((uint)(*(int *)(iVar4 + 0x800 + uVar12 * 4) +
                             *(int *)(iVar4 + 0x400 + uVar11 * 4) + *(int *)(iVar4 + uVar15 * 4)) >>
                     0x10);
          pbVar13 = pbVar13 + 3;
          *puVar8 = (char)((uint)(*(int *)(iVar4 + 0x1400 + uVar12 * 4) +
                                  *(int *)(iVar4 + 0x1000 + uVar11 * 4) +
                                 *(int *)(iVar4 + 0xc00 + uVar15 * 4)) >> 0x10);
          puVar8[iVar10] =
               (char)((uint)(*(int *)(iVar4 + 0x1c00 + uVar12 * 4) +
                             *(int *)(iVar4 + 0x1800 + uVar11 * 4) +
                            *(int *)(iVar4 + 0x1400 + uVar15 * 4)) >> 0x10);
          puVar8 = puVar8 + 1;
          param_5 = param_5 + -1;
        } while (param_5 != 0);
      }
      param_3 = (int *)((int)param_3 + -1);
    } while (param_3 != (int *)0x0);
  }
  return;
}

