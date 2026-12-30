// FUN_005e82cf at 005e82cf

undefined4 __fastcall FUN_005e82cf(int *param_1)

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
  
  puVar9 = *(ushort **)(param_1[1] + 0x20);
  iVar4 = *param_1;
  puVar5 = *(ushort **)(iVar4 + 0x20);
  puVar12 = (ushort *)(*(int *)(iVar4 + 0x6c) * *(int *)(iVar4 + 0x60) + (int)puVar5);
  for (; puVar5 < puVar12; puVar5 = puVar5 + *(int *)(iVar4 + 0x60)) {
    iVar6 = *(int *)(iVar4 + 0x68);
    puVar10 = (ushort *)(*(int *)(iVar4 + 0x60) + (int)puVar5);
    puVar7 = puVar9;
    for (puVar11 = puVar5; puVar11 < puVar5 + iVar6; puVar11 = puVar11 + 2) {
      uVar1 = puVar10[1];
      uVar8 = (uint)*puVar10;
      uVar2 = *puVar11;
      uVar3 = puVar11[1];
      *puVar7 = (ushort)(byte)((byte)((uint)(uVar1 & 0xff) + (uint)(uVar2 & 0xff) +
                                      (uVar8 & 0xffff00ff) + 2 + (uint)(uVar3 & 0xff) >> 2) ^
                              (byte)((uint)(uVar1 & 0xff00) + (uVar2 & 0xffffff00) +
                                     (uVar8 & 0xffffff00) + 0x200 + (uint)(uVar3 & 0xff00) >> 2)) ^
                (ushort)((uVar1 & 0xff00) + (uVar2 & 0xff00) + (uVar8 & 0xff00) + 0x200 +
                         (uVar3 & 0xff00) >> 2);
      puVar10 = puVar10 + 2;
      puVar7 = puVar7 + 1;
    }
    puVar9 = (ushort *)((int)puVar9 + *(int *)(param_1[1] + 0x60));
    iVar4 = *param_1;
  }
  return 0;
}

