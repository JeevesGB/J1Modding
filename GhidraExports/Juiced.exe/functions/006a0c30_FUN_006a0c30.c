// FUN_006a0c30 at 006a0c30

void FUN_006a0c30(int param_1,int *param_2,int param_3,int *param_4,int param_5)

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
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  byte *pbVar25;
  undefined1 *puVar26;
  undefined4 *puVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  int local_8;
  
  iVar4 = *(int *)(param_1 + 0x1cc);
  iVar5 = *(int *)(iVar4 + 0x18);
  iVar6 = *(int *)(iVar4 + 0x1c);
  iVar7 = *(int *)(iVar4 + 0x20);
  iVar8 = *(int *)(iVar4 + 0x24);
  iVar9 = *(int *)(iVar4 + 0x28);
  iVar10 = *(int *)(iVar4 + 0x2c);
  iVar11 = *(int *)(iVar4 + 0x30);
  iVar12 = *(int *)(iVar4 + 0x34);
  iVar13 = *(int *)(iVar4 + 0x38);
  iVar14 = *(int *)(iVar4 + 0x3c);
  iVar15 = *(int *)(iVar4 + 8);
  iVar16 = *(int *)(iVar4 + 0xc);
  iVar17 = *(int *)(iVar4 + 0x10);
  iVar4 = *(int *)(iVar4 + 0x14);
  iVar18 = *(int *)(param_1 + 0x70);
  iVar19 = *(int *)(param_1 + 0x148);
  if (-1 < param_5 + -1) {
    iVar20 = param_2[1];
    iVar21 = param_2[2];
    iVar22 = *param_2;
    iVar23 = param_2[3];
    puVar27 = (undefined4 *)(iVar20 + param_3 * 4);
    local_8 = param_5;
    do {
      piVar1 = (int *)((iVar21 - iVar20) + (int)puVar27);
      piVar2 = (int *)((iVar23 - iVar20) + (int)puVar27);
      pbVar25 = (byte *)*puVar27;
      piVar3 = (int *)((iVar22 - iVar20) + (int)puVar27);
      puVar26 = (undefined1 *)*param_4;
      param_4 = param_4 + 1;
      puVar27 = puVar27 + 1;
      if (iVar18 != 0) {
        iVar28 = *piVar3 - (int)pbVar25;
        iVar30 = *piVar1 - (int)pbVar25;
        iVar32 = *piVar2 - (int)pbVar25;
        param_3 = iVar18;
        do {
          uVar29 = (uint)pbVar25[iVar28];
          uVar33 = (uint)*(byte *)(*(int *)(iVar15 + (uint)pbVar25[iVar30] * 4) + uVar29 + iVar19);
          uVar31 = (uint)*(byte *)((*(int *)(iVar4 + (uint)*pbVar25 * 4) +
                                    *(int *)(iVar17 + (uint)pbVar25[iVar30] * 4) >> 0x10) + uVar29 +
                                  iVar19);
          uVar29 = (uint)*(byte *)(*(int *)(iVar16 + (uint)*pbVar25 * 4) + uVar29 + iVar19);
          iVar24 = *(int *)(iVar5 + (0xff - (uint)pbVar25[iVar32]) * 4);
          *puVar26 = (char)((((uint)(*(int *)(iVar6 + uVar33 * 4) * iVar24) >> 0x10) *
                             *(int *)(iVar9 + uVar31 * 4) >> 0x10) * *(int *)(iVar12 + uVar29 * 4)
                           >> 0x18);
          puVar26[1] = (char)((((uint)(*(int *)(iVar10 + uVar31 * 4) * iVar24) >> 0x10) *
                               *(int *)(iVar13 + uVar29 * 4) >> 0x10) * *(int *)(iVar7 + uVar33 * 4)
                             >> 0x18);
          puVar26[2] = (char)((((uint)(*(int *)(iVar14 + uVar29 * 4) * iVar24) >> 0x10) *
                               *(int *)(iVar8 + uVar33 * 4) >> 0x10) * *(int *)(iVar11 + uVar31 * 4)
                             >> 0x18);
          puVar26 = puVar26 + 3;
          pbVar25 = pbVar25 + 1;
          param_3 = param_3 + -1;
        } while (param_3 != 0);
      }
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}

