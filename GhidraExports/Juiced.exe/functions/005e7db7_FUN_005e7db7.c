// FUN_005e7db7 at 005e7db7

undefined4 __fastcall FUN_005e7db7(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  ushort *puVar12;
  
  iVar4 = *param_1;
  puVar9 = *(ushort **)(param_1[1] + 0x20);
  puVar5 = *(ushort **)(iVar4 + 0x20);
  puVar11 = (ushort *)(*(int *)(iVar4 + 0x6c) * *(int *)(iVar4 + 0x60) + (int)puVar5);
  for (; puVar5 < puVar11; puVar5 = puVar5 + *(int *)(iVar4 + 0x60)) {
    iVar6 = *(int *)(iVar4 + 0x68);
    puVar12 = (ushort *)(*(int *)(iVar4 + 0x60) + (int)puVar5);
    puVar7 = puVar9;
    for (puVar10 = puVar5; puVar10 < puVar5 + iVar6; puVar10 = puVar10 + 2) {
      uVar8 = (uint)*puVar12;
      uVar1 = puVar12[1];
      uVar2 = puVar10[1];
      uVar3 = *puVar10;
      *puVar7 = ((ushort)((uint)(uVar1 & 0xf0f0) + (uint)(uVar3 & 0xf0f0) + (uVar8 & 0xfffff0f0) +
                          0x2020 + (uint)(uVar2 & 0xf0f0) >> 2) ^
                (ushort)((uVar1 & 0xffff0f0f) + (uVar3 & 0xffff0f0f) + (uVar8 & 0xffff0f0f) + 0x202
                         + (uVar2 & 0xffff0f0f) >> 2)) & 0xf0f ^
                (ushort)((uVar1 & 0xf0f0) + (uVar3 & 0xf0f0) + (uVar8 & 0xf0f0) + 0x2020 +
                         (uVar2 & 0xf0f0) >> 2);
      puVar12 = puVar12 + 2;
      puVar7 = puVar7 + 1;
    }
    puVar9 = (ushort *)((int)puVar9 + *(int *)(param_1[1] + 0x60));
    iVar4 = *param_1;
  }
  return 0;
}

