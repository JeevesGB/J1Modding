// FUN_006a6460 at 006a6460

void FUN_006a6460(int param_1,undefined4 *param_2,int *param_3,int param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  uint uVar16;
  
  iVar3 = *(int *)(param_1 + 0x24);
  iVar4 = *(int *)(param_1 + 0x1c);
  iVar5 = *(int *)(*(int *)(param_1 + 0x168) + 8);
  if (-1 < param_5 + -1) {
    iVar6 = param_3[1];
    iVar7 = *param_3;
    iVar8 = param_3[2];
    piVar10 = (int *)(iVar6 + param_4 * 4);
    param_3 = (int *)param_5;
    do {
      piVar1 = (int *)((iVar7 - iVar6) + (int)piVar10);
      pbVar14 = (byte *)*param_2;
      piVar2 = (int *)((iVar8 - iVar6) + (int)piVar10);
      param_2 = param_2 + 1;
      puVar9 = (undefined1 *)*piVar10;
      piVar10 = piVar10 + 1;
      if (iVar4 != 0) {
        iVar15 = *piVar1 - (int)puVar9;
        iVar11 = *piVar2 - (int)puVar9;
        param_5 = iVar4;
        do {
          uVar13 = (uint)*pbVar14;
          uVar12 = (uint)pbVar14[1];
          uVar16 = (uint)pbVar14[2];
          puVar9[iVar15] =
               (char)((uint)(*(int *)(iVar5 + 0x800 + uVar13 * 4) +
                             *(int *)(iVar5 + 0x400 + uVar12 * 4) + *(int *)(iVar5 + uVar16 * 4)) >>
                     0x10);
          pbVar14 = pbVar14 + iVar3;
          *puVar9 = (char)((uint)(*(int *)(iVar5 + 0x1400 + uVar13 * 4) +
                                  *(int *)(iVar5 + 0x1000 + uVar12 * 4) +
                                 *(int *)(iVar5 + 0xc00 + uVar16 * 4)) >> 0x10);
          puVar9[iVar11] =
               (char)((uint)(*(int *)(iVar5 + 0x1c00 + uVar13 * 4) +
                             *(int *)(iVar5 + 0x1800 + uVar12 * 4) +
                            *(int *)(iVar5 + 0x1400 + uVar16 * 4)) >> 0x10);
          puVar9 = puVar9 + 1;
          param_5 = param_5 + -1;
        } while (param_5 != 0);
      }
      param_3 = (int *)((int)param_3 + -1);
    } while (param_3 != (int *)0x0);
  }
  return;
}

