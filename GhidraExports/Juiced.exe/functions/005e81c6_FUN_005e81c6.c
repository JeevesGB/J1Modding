// FUN_005e81c6 at 005e81c6

undefined4 __fastcall FUN_005e81c6(int *param_1)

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
  
  puVar10 = *(ushort **)(param_1[1] + 0x20);
  iVar3 = *param_1;
  puVar4 = *(ushort **)(iVar3 + 0x20);
  puVar7 = (ushort *)(*(int *)(iVar3 + 0x6c) * *(int *)(iVar3 + 0x60) + (int)puVar4);
  for (; puVar4 < puVar7; puVar4 = puVar4 + *(int *)(iVar3 + 0x60)) {
    iVar5 = *(int *)(iVar3 + 0x68);
    puVar9 = (ushort *)(*(int *)(iVar3 + 0x60) + (int)puVar4);
    puVar6 = puVar10;
    for (puVar8 = puVar4; puVar8 < puVar4 + iVar5; puVar8 = puVar8 + 2) {
      puVar1 = puVar9 + 1;
      uVar2 = *puVar9;
      puVar9 = puVar9 + 2;
      *puVar6 = (ushort)((*puVar1 & 0xffff00f0) + (*puVar8 & 0xffff00f0) + (uVar2 & 0xffff00f0) +
                         0x20 + (puVar8[1] & 0xffff00f0) >> 2) & 0xf0 |
                (ushort)((*puVar1 & 0xffff0f0f) + (*puVar8 & 0xffff0f0f) + (uint)(uVar2 & 0xf0f) +
                         0x202 + (uint)(puVar8[1] & 0xf0f) >> 2) & 0xf0f;
      puVar6 = puVar6 + 1;
    }
    puVar10 = (ushort *)((int)puVar10 + *(int *)(param_1[1] + 0x60));
    iVar3 = *param_1;
  }
  return 0;
}

