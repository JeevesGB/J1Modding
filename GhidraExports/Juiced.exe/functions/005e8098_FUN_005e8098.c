// FUN_005e8098 at 005e8098

undefined4 __fastcall FUN_005e8098(int *param_1)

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
      *puVar7 = (byte)((byte)((uint)(uVar1 & 0xe3) + (uint)(uVar2 & 0xe3) + (uVar8 & 0xffff00e3) +
                              0x42 + (uint)(uVar3 & 0xe3) >> 2) ^
                      (byte)((uint)(uVar1 & 0xff1c) + (uVar2 & 0xffffff1c) + (uVar8 & 0xffffff1c) +
                             0x208 + (uint)(uVar3 & 0xff1c) >> 2)) & 0xe3 ^
                (ushort)((uVar1 & 0xff1c) + (uVar2 & 0xff1c) + (uVar8 & 0xff1c) + 0x208 +
                         (uVar3 & 0xff1c) >> 2);
      puVar10 = puVar10 + 2;
      puVar7 = puVar7 + 1;
    }
    puVar9 = (ushort *)((int)puVar9 + *(int *)(param_1[1] + 0x60));
    iVar4 = *param_1;
  }
  return 0;
}

