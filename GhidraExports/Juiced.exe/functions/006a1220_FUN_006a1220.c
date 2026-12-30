// FUN_006a1220 at 006a1220

void FUN_006a1220(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  uint uVar18;
  byte *pbVar19;
  
  iVar4 = *(int *)(param_1 + 0x1c8);
  iVar5 = *(int *)(param_1 + 0x148);
  uVar18 = *(uint *)(param_1 + 0x70);
  iVar6 = *(int *)(iVar4 + 0x10);
  iVar7 = *(int *)(iVar4 + 0x14);
  iVar8 = *(int *)(iVar4 + 0x18);
  iVar4 = *(int *)(iVar4 + 0x1c);
  pbVar19 = *(byte **)(*param_2 + param_3 * 4);
  pbVar16 = *(byte **)(param_2[1] + param_3 * 4);
  pbVar15 = *(byte **)(param_2[2] + param_3 * 4);
  puVar12 = (undefined1 *)*param_4;
  for (uVar13 = uVar18 >> 1; uVar13 != 0; uVar13 = uVar13 - 1) {
    bVar1 = *pbVar16;
    bVar2 = *pbVar15;
    pbVar16 = pbVar16 + 1;
    pbVar15 = pbVar15 + 1;
    iVar9 = *(int *)(iVar6 + (uint)bVar2 * 4);
    iVar17 = *(int *)(iVar4 + (uint)bVar1 * 4);
    iVar10 = *(int *)(iVar8 + (uint)bVar2 * 4);
    iVar11 = *(int *)(iVar7 + (uint)bVar1 * 4);
    uVar14 = (uint)*pbVar19;
    *puVar12 = *(undefined1 *)(iVar9 + uVar14 + iVar5);
    iVar17 = iVar17 + iVar10 >> 0x10;
    puVar12[1] = *(undefined1 *)(uVar14 + iVar17 + iVar5);
    puVar12[2] = *(undefined1 *)(uVar14 + iVar11 + iVar5);
    uVar14 = (uint)pbVar19[1];
    puVar12[3] = *(undefined1 *)(iVar9 + uVar14 + iVar5);
    uVar3 = *(undefined1 *)(iVar17 + uVar14 + iVar5);
    puVar12[5] = *(undefined1 *)(uVar14 + iVar11 + iVar5);
    puVar12[4] = uVar3;
    pbVar19 = pbVar19 + 2;
    puVar12 = puVar12 + 6;
  }
  if ((uVar18 & 1) != 0) {
    bVar1 = *pbVar16;
    uVar18 = (uint)*pbVar19;
    bVar2 = *pbVar15;
    *puVar12 = *(undefined1 *)(*(int *)(iVar6 + (uint)bVar2 * 4) + uVar18 + iVar5);
    puVar12[1] = *(undefined1 *)
                  ((*(int *)(iVar4 + (uint)bVar1 * 4) + *(int *)(iVar8 + (uint)bVar2 * 4) >> 0x10) +
                   uVar18 + iVar5);
    puVar12[2] = *(undefined1 *)(*(int *)(iVar7 + (uint)bVar1 * 4) + uVar18 + iVar5);
  }
  return;
}

