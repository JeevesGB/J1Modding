// FUN_006a0a80 at 006a0a80

void FUN_006a0a80(undefined1 *param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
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
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined4 *puVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  byte *pbVar27;
  
  iVar4 = *(int *)((int)param_1 + 0x1cc);
  iVar5 = *(int *)(iVar4 + 0x18);
  iVar6 = *(int *)((int)param_1 + 0x70);
  iVar7 = *(int *)(iVar4 + 0x1c);
  iVar8 = *(int *)(iVar4 + 0x20);
  iVar9 = *(int *)(iVar4 + 0x24);
  iVar10 = *(int *)(iVar4 + 0x28);
  iVar11 = *(int *)(iVar4 + 0x2c);
  iVar12 = *(int *)(iVar4 + 0x30);
  iVar13 = *(int *)(iVar4 + 0x34);
  iVar14 = *(int *)(iVar4 + 0x38);
  iVar4 = *(int *)(iVar4 + 0x3c);
  if (-1 < param_5 + -1) {
    iVar15 = param_2[1];
    iVar16 = param_2[2];
    iVar17 = *param_2;
    iVar18 = param_2[3];
    puVar20 = (undefined4 *)(iVar15 + param_3 * 4);
    param_3 = param_5;
    do {
      piVar1 = (int *)((iVar16 - iVar15) + (int)puVar20);
      piVar2 = (int *)((iVar18 - iVar15) + (int)puVar20);
      param_1 = (undefined1 *)*param_4;
      piVar3 = (int *)((iVar17 - iVar15) + (int)puVar20);
      pbVar27 = (byte *)*puVar20;
      param_4 = param_4 + 1;
      puVar20 = puVar20 + 1;
      if (iVar6 != 0) {
        iVar21 = *piVar3 - (int)pbVar27;
        iVar24 = *piVar1 - (int)pbVar27;
        iVar25 = *piVar2 - (int)pbVar27;
        param_2 = (int *)iVar6;
        do {
          iVar22 = 0xff - (uint)pbVar27[iVar21];
          iVar23 = 0xff - (uint)*pbVar27;
          iVar26 = 0xff - (uint)pbVar27[iVar24];
          iVar19 = *(int *)(iVar5 + (0xff - (uint)pbVar27[iVar25]) * 4);
          *param_1 = (char)((((uint)(*(int *)(iVar7 + iVar22 * 4) * iVar19) >> 0x10) *
                             *(int *)(iVar10 + iVar23 * 4) >> 0x10) * *(int *)(iVar13 + iVar26 * 4)
                           >> 0x18);
          param_1[1] = (char)((((uint)(*(int *)(iVar11 + iVar23 * 4) * iVar19) >> 0x10) *
                               *(int *)(iVar14 + iVar26 * 4) >> 0x10) * *(int *)(iVar8 + iVar22 * 4)
                             >> 0x18);
          param_1[2] = (char)((((uint)(*(int *)(iVar4 + iVar26 * 4) * iVar19) >> 0x10) *
                               *(int *)(iVar9 + iVar22 * 4) >> 0x10) * *(int *)(iVar12 + iVar23 * 4)
                             >> 0x18);
          pbVar27 = pbVar27 + 1;
          param_2 = (int *)((int)param_2 + -1);
          param_1 = param_1 + 3;
        } while (param_2 != (int *)0x0);
      }
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

