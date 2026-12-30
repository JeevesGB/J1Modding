// FUN_006a0520 at 006a0520

void FUN_006a0520(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  
  iVar5 = *(int *)(param_1 + 0x1cc);
  iVar6 = *(int *)(param_1 + 0x70);
  iVar7 = *(int *)(param_1 + 0x148);
  iVar8 = *(int *)(iVar5 + 8);
  iVar9 = *(int *)(iVar5 + 0xc);
  iVar10 = *(int *)(iVar5 + 0x10);
  iVar5 = *(int *)(iVar5 + 0x14);
  if (-1 < param_5 + -1) {
    iVar11 = param_2[1];
    iVar12 = param_2[2];
    iVar13 = *param_2;
    iVar14 = param_2[3];
    puVar17 = (undefined4 *)(iVar11 + param_3 * 4);
    param_2 = (int *)param_5;
    do {
      piVar1 = (int *)((iVar13 - iVar11) + (int)puVar17);
      piVar2 = (int *)((iVar12 - iVar11) + (int)puVar17);
      piVar3 = (int *)((iVar14 - iVar11) + (int)puVar17);
      pbVar15 = (byte *)*puVar17;
      puVar16 = (undefined1 *)*param_4;
      param_4 = param_4 + 1;
      puVar17 = puVar17 + 1;
      if (iVar6 != 0) {
        iVar18 = *piVar1 - (int)pbVar15;
        iVar21 = *piVar2 - (int)pbVar15;
        iVar19 = *piVar3 - (int)pbVar15;
        param_5 = iVar6;
        do {
          uVar20 = (uint)pbVar15[iVar18];
          bVar4 = pbVar15[iVar21];
          *puVar16 = *(undefined1 *)(((iVar7 - *(int *)(iVar8 + (uint)bVar4 * 4)) - uVar20) + 0xff);
          puVar16[1] = *(undefined1 *)
                        (((iVar7 - (*(int *)(iVar5 + (uint)*pbVar15 * 4) +
                                    *(int *)(iVar10 + (uint)bVar4 * 4) >> 0x10)) - uVar20) + 0xff);
          puVar16[2] = *(undefined1 *)
                        (((iVar7 - *(int *)(iVar9 + (uint)*pbVar15 * 4)) - uVar20) + 0xff);
          puVar16[3] = pbVar15[iVar19];
          pbVar15 = pbVar15 + 1;
          param_5 = param_5 + -1;
          puVar16 = puVar16 + 4;
        } while (param_5 != 0);
      }
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  return;
}

