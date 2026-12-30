// FUN_006a1370 at 006a1370

void __fastcall FUN_006a1370(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int in_EAX;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  undefined1 *puVar18;
  byte *pbVar19;
  int iVar20;
  int iVar21;
  
  iVar21 = *(int *)(param_2 + 0x1c8);
  iVar5 = *(int *)(iVar21 + 0x10);
  iVar6 = *(int *)(iVar21 + 0x14);
  iVar7 = *(int *)(iVar21 + 0x18);
  iVar21 = *(int *)(iVar21 + 0x1c);
  iVar8 = *(int *)(param_2 + 0x148);
  uVar14 = *(uint *)(param_2 + 0x70);
  puVar1 = (undefined4 *)(*param_1 + in_EAX * 8);
  pbVar16 = (byte *)*puVar1;
  pbVar17 = (byte *)puVar1[1];
  pbVar19 = *(byte **)(param_1[1] + in_EAX * 4);
  pbVar15 = *(byte **)(param_1[2] + in_EAX * 4);
  puVar11 = (undefined1 *)*param_3;
  puVar18 = (undefined1 *)param_3[1];
  for (uVar12 = uVar14 >> 1; uVar12 != 0; uVar12 = uVar12 - 1) {
    bVar2 = *pbVar19;
    bVar3 = *pbVar15;
    pbVar19 = pbVar19 + 1;
    pbVar15 = pbVar15 + 1;
    iVar9 = *(int *)(iVar5 + (uint)bVar3 * 4);
    iVar10 = *(int *)(iVar6 + (uint)bVar2 * 4);
    uVar13 = (uint)*pbVar16;
    iVar20 = *(int *)(iVar21 + (uint)bVar2 * 4) + *(int *)(iVar7 + (uint)bVar3 * 4) >> 0x10;
    *puVar11 = *(undefined1 *)(iVar9 + uVar13 + iVar8);
    puVar11[1] = *(undefined1 *)(uVar13 + iVar20 + iVar8);
    puVar11[2] = *(undefined1 *)(uVar13 + iVar10 + iVar8);
    uVar13 = (uint)pbVar16[1];
    pbVar16 = pbVar16 + 2;
    puVar11[3] = *(undefined1 *)(iVar9 + uVar13 + iVar8);
    puVar11[4] = *(undefined1 *)(uVar13 + iVar20 + iVar8);
    puVar11[5] = *(undefined1 *)(uVar13 + iVar10 + iVar8);
    uVar13 = (uint)*pbVar17;
    puVar11 = puVar11 + 6;
    *puVar18 = *(undefined1 *)(iVar9 + uVar13 + iVar8);
    puVar18[1] = *(undefined1 *)(uVar13 + iVar20 + iVar8);
    puVar18[2] = *(undefined1 *)(uVar13 + iVar10 + iVar8);
    uVar13 = (uint)pbVar17[1];
    pbVar17 = pbVar17 + 2;
    puVar18[3] = *(undefined1 *)(iVar9 + uVar13 + iVar8);
    puVar18[4] = *(undefined1 *)(iVar20 + uVar13 + iVar8);
    puVar18[5] = *(undefined1 *)(uVar13 + iVar10 + iVar8);
    puVar18 = puVar18 + 6;
  }
  if ((uVar14 & 1) != 0) {
    iVar5 = *(int *)(iVar5 + (uint)*pbVar15 * 4);
    iVar21 = *(int *)(iVar21 + (uint)*pbVar19 * 4);
    iVar7 = *(int *)(iVar7 + (uint)*pbVar15 * 4);
    iVar6 = *(int *)(iVar6 + (uint)*pbVar19 * 4);
    uVar14 = (uint)*pbVar16;
    *puVar11 = *(undefined1 *)(iVar5 + uVar14 + iVar8);
    iVar21 = iVar21 + iVar7 >> 0x10;
    puVar11[1] = *(undefined1 *)(uVar14 + iVar21 + iVar8);
    puVar11[2] = *(undefined1 *)(uVar14 + iVar6 + iVar8);
    uVar14 = (uint)*pbVar17;
    *puVar18 = *(undefined1 *)(iVar5 + uVar14 + iVar8);
    uVar4 = *(undefined1 *)(uVar14 + iVar6 + iVar8);
    puVar18[1] = *(undefined1 *)(uVar14 + iVar21 + iVar8);
    puVar18[2] = uVar4;
  }
  return;
}

