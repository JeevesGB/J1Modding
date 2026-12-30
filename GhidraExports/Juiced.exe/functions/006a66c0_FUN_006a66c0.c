// FUN_006a66c0 at 006a66c0

void FUN_006a66c0(int param_1,undefined4 *param_2,int *param_3,int param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined1 *puVar18;
  
  iVar3 = *(int *)(param_1 + 0x1c);
  iVar4 = *(int *)(*(int *)(param_1 + 0x168) + 8);
  if (-1 < param_5 + -1) {
    iVar5 = param_3[1];
    iVar6 = *param_3;
    iVar7 = param_3[2];
    iVar8 = param_3[3];
    piVar10 = (int *)(iVar5 + param_4 * 4);
    param_4 = param_5;
    do {
      piVar1 = (int *)((iVar7 - iVar5) + (int)piVar10);
      pbVar14 = (byte *)*param_2;
      param_2 = param_2 + 1;
      piVar2 = (int *)((iVar8 - iVar5) + (int)piVar10);
      puVar18 = *(undefined1 **)((iVar6 - iVar5) + (int)piVar10);
      iVar16 = *piVar10;
      piVar10 = piVar10 + 1;
      if (iVar3 != 0) {
        iVar11 = *piVar2 - (int)puVar18;
        iVar16 = iVar16 - (int)puVar18;
        iVar12 = *piVar1 - (int)puVar18;
        param_3 = (int *)iVar3;
        do {
          iVar13 = 0xff - (uint)*pbVar14;
          iVar17 = 0xff - (uint)pbVar14[1];
          iVar15 = 0xff - (uint)pbVar14[2];
          puVar18[iVar11] = pbVar14[3];
          pbVar14 = pbVar14 + 4;
          iVar9 = *(int *)(iVar4 + 0x1400 + iVar15 * 4);
          *puVar18 = (char)((uint)(*(int *)(iVar4 + 0x800 + iVar15 * 4) +
                                   *(int *)(iVar4 + 0x400 + iVar17 * 4) +
                                  *(int *)(iVar4 + iVar13 * 4)) >> 0x10);
          puVar18[iVar16] =
               (char)((uint)(iVar9 + *(int *)(iVar4 + 0x1000 + iVar17 * 4) +
                            *(int *)(iVar4 + 0xc00 + iVar13 * 4)) >> 0x10);
          puVar18[iVar12] =
               (char)((uint)(*(int *)(iVar4 + 0x1c00 + iVar15 * 4) +
                             *(int *)(iVar4 + 0x1800 + iVar17 * 4) +
                            *(int *)(iVar4 + 0x1400 + iVar13 * 4)) >> 0x10);
          puVar18 = puVar18 + 1;
          param_3 = (int *)((int)param_3 + -1);
        } while (param_3 != (int *)0x0);
      }
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

