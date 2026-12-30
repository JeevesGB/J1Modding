// FUN_005e7c8e at 005e7c8e

undefined4 __fastcall FUN_005e7c8e(int *param_1)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *puVar11;
  uint uVar12;
  
  iVar1 = *param_1;
  puVar2 = *(ushort **)(iVar1 + 0x20);
  puVar10 = *(ushort **)(param_1[1] + 0x20);
  puVar5 = (ushort *)(*(int *)(iVar1 + 0x6c) * *(int *)(iVar1 + 0x60) + (int)puVar2);
  for (; puVar2 < puVar5; puVar2 = puVar2 + *(int *)(iVar1 + 0x60)) {
    iVar3 = *(int *)(iVar1 + 0x68);
    puVar11 = (ushort *)(*(int *)(iVar1 + 0x60) + (int)puVar2);
    puVar4 = puVar10;
    for (puVar8 = puVar2; puVar8 < puVar2 + iVar3; puVar8 = puVar8 + 2) {
      uVar6 = (uint)puVar8[1];
      uVar9 = (uint)puVar11[1];
      uVar7 = (uint)*puVar11;
      uVar12 = (uint)*puVar8;
      puVar11 = puVar11 + 2;
      *puVar4 = ((ushort)((uVar9 & 0x83e0) + (uVar12 & 0x83e0) + (uVar7 & 0x83e0) + 0x10040 +
                          (uVar6 & 0x83e0) >> 2) ^
                (ushort)((uVar9 & 0x7c1f) + (uVar12 & 0x7c1f) + (uVar7 & 0x7c1f) + 0x802 +
                         (uVar6 & 0x7c1f) >> 2)) & 0x7c1f ^
                (ushort)((uVar9 & 0x83e0) + (uVar12 & 0x83e0) + (uVar7 & 0x83e0) + 0x10040 +
                         (uVar6 & 0x83e0) >> 2);
      puVar4 = puVar4 + 1;
    }
    puVar10 = (ushort *)((int)puVar10 + *(int *)(param_1[1] + 0x60));
    iVar1 = *param_1;
  }
  return 0;
}

