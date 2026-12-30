// FUN_005e7eee at 005e7eee

undefined4 __fastcall FUN_005e7eee(int *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  
  pbVar9 = *(byte **)(param_1[1] + 0x20);
  iVar4 = *param_1;
  pbVar5 = *(byte **)(iVar4 + 0x20);
  pbVar12 = pbVar5 + *(int *)(iVar4 + 0x6c) * *(int *)(iVar4 + 0x60);
  for (; pbVar5 < pbVar12; pbVar5 = pbVar5 + *(int *)(iVar4 + 0x60) * 2) {
    iVar6 = *(int *)(iVar4 + 0x68);
    pbVar10 = pbVar5 + *(int *)(iVar4 + 0x60);
    pbVar7 = pbVar9;
    for (pbVar11 = pbVar5; pbVar11 < pbVar5 + iVar6; pbVar11 = pbVar11 + 2) {
      uVar8 = (uint)*pbVar10;
      bVar1 = pbVar10[1];
      bVar2 = pbVar11[1];
      bVar3 = *pbVar11;
      *pbVar7 = ((byte)((bVar1 & 0x1c) + (bVar3 & 0x1c) + (uVar8 & 0x1c) + 8 + (bVar2 & 0x1c) >> 2)
                ^ (byte)((uint)(bVar1 & 0xe3) + (uint)(bVar3 & 0xe3) + (uVar8 & 0xffff00e3) + 0x42 +
                         (uint)(bVar2 & 0xe3) >> 2)) & 0x1c ^
                (byte)((uint)(bVar1 & 0xe3) + (bVar3 & 0xffff00e3) + (uVar8 & 0xffff00e3) + 0x42 +
                       (uint)(bVar2 & 0xe3) >> 2);
      pbVar10 = pbVar10 + 2;
      pbVar7 = pbVar7 + 1;
    }
    pbVar9 = pbVar9 + *(int *)(param_1[1] + 0x60);
    iVar4 = *param_1;
  }
  return 0;
}

