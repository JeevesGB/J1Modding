// FUN_006a01a0 at 006a01a0

void FUN_006a01a0(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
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
  byte *pbVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  
  iVar5 = *(int *)(param_1 + 0x70);
  iVar6 = *(int *)(param_1 + 0x1cc);
  iVar7 = *(int *)(param_1 + 0x148);
  iVar8 = *(int *)(iVar6 + 8);
  iVar9 = *(int *)(iVar6 + 0xc);
  iVar10 = *(int *)(iVar6 + 0x10);
  iVar6 = *(int *)(iVar6 + 0x14);
  if (-1 < param_5 + -1) {
    iVar11 = param_2[1];
    iVar12 = *param_2;
    iVar13 = param_2[2];
    puVar16 = (undefined4 *)(iVar11 + param_3 * 4);
    do {
      piVar1 = (int *)((iVar12 - iVar11) + (int)puVar16);
      piVar2 = (int *)((iVar13 - iVar11) + (int)puVar16);
      pbVar14 = (byte *)*puVar16;
      puVar15 = (undefined1 *)*param_4;
      param_4 = param_4 + 1;
      puVar16 = puVar16 + 1;
      if (iVar5 != 0) {
        iVar17 = *piVar1 - (int)pbVar14;
        iVar19 = *piVar2 - (int)pbVar14;
        param_1 = iVar5;
        do {
          bVar3 = pbVar14[iVar19];
          uVar18 = (uint)pbVar14[iVar17];
          *puVar15 = *(undefined1 *)(*(int *)(iVar8 + (uint)bVar3 * 4) + uVar18 + iVar7);
          bVar4 = *pbVar14;
          puVar15[1] = *(undefined1 *)
                        ((*(int *)(iVar6 + (uint)*pbVar14 * 4) + *(int *)(iVar10 + (uint)bVar3 * 4)
                         >> 0x10) + uVar18 + iVar7);
          puVar15[2] = *(undefined1 *)(*(int *)(iVar9 + (uint)bVar4 * 4) + uVar18 + iVar7);
          puVar15 = puVar15 + 3;
          pbVar14 = pbVar14 + 1;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}

