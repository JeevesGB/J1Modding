// FUN_005e7b89 at 005e7b89

undefined4 __fastcall FUN_005e7b89(int *param_1)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  
  iVar3 = *param_1;
  puVar7 = *(ushort **)(param_1[1] + 0x20);
  puVar4 = *(ushort **)(iVar3 + 0x20);
  puVar9 = (ushort *)(*(int *)(iVar3 + 0x6c) * *(int *)(iVar3 + 0x60) + (int)puVar4);
  for (; puVar4 < puVar9; puVar4 = puVar4 + *(int *)(iVar3 + 0x60)) {
    iVar5 = *(int *)(iVar3 + 0x68);
    puVar10 = (ushort *)(*(int *)(iVar3 + 0x60) + (int)puVar4);
    puVar6 = puVar7;
    for (puVar8 = puVar4; puVar8 < puVar4 + iVar5; puVar8 = puVar8 + 2) {
      uVar2 = *puVar10;
      puVar1 = puVar10 + 1;
      puVar10 = puVar10 + 2;
      *puVar6 = (ushort)((*puVar1 & 0xffff03e0) + (*puVar8 & 0xffff03e0) + (uVar2 & 0xffff03e0) +
                         0x40 + (puVar8[1] & 0xffff03e0) >> 2) & 0x3e0 |
                (ushort)((*puVar1 & 0x7c1f) + (*puVar8 & 0x7c1f) + (uVar2 & 0x7c1f) + 0x802 +
                         (puVar8[1] & 0x7c1f) >> 2) & 0x7c1f;
      puVar6 = puVar6 + 1;
    }
    puVar7 = (ushort *)((int)puVar7 + *(int *)(param_1[1] + 0x60));
    iVar3 = *param_1;
  }
  return 0;
}

