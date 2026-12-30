// FUN_005e83fd at 005e83fd

undefined4 __fastcall FUN_005e83fd(int *param_1)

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
      *pbVar7 = ((byte)((bVar1 & 0xf) + (bVar3 & 0xf) + (uVar8 & 0xf) + 2 + (bVar2 & 0xf) >> 2) ^
                (byte)((uint)(bVar1 & 0xf0) + (uint)(bVar3 & 0xf0) + (uVar8 & 0xffff00f0) + 0x20 +
                       (uint)(bVar2 & 0xf0) >> 2)) & 0xf ^
                (byte)((uint)(bVar1 & 0xf0) + (bVar3 & 0xffff00f0) + (uVar8 & 0xffff00f0) + 0x20 +
                       (uint)(bVar2 & 0xf0) >> 2);
      pbVar10 = pbVar10 + 2;
      pbVar7 = pbVar7 + 1;
    }
    pbVar9 = pbVar9 + *(int *)(param_1[1] + 0x60);
    iVar4 = *param_1;
  }
  return 0;
}

