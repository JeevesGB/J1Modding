// FUN_005e800c at 005e800c

undefined4 __fastcall FUN_005e800c(int *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  puVar8 = *(undefined1 **)(param_1[1] + 0x20);
  iVar6 = *param_1;
  pbVar9 = *(byte **)(iVar6 + 0x20);
  pbVar10 = pbVar9 + *(int *)(iVar6 + 0x6c) * *(int *)(iVar6 + 0x60);
  for (; pbVar9 < pbVar10; pbVar9 = pbVar9 + *(int *)(iVar6 + 0x60) * 2) {
    iVar4 = *(int *)(iVar6 + 0x68);
    pbVar7 = pbVar9 + *(int *)(iVar6 + 0x60);
    puVar5 = puVar8;
    for (pbVar2 = pbVar9; pbVar2 < pbVar9 + iVar4; pbVar2 = pbVar2 + 2) {
      pbVar1 = pbVar7 + 1;
      bVar3 = *pbVar7;
      pbVar7 = pbVar7 + 2;
      *puVar5 = (char)((uint)*pbVar1 + (uint)pbVar2[1] + (uint)bVar3 + 2 + (uint)*pbVar2 >> 2);
      puVar5 = puVar5 + 1;
    }
    puVar8 = puVar8 + *(int *)(param_1[1] + 0x60);
    iVar6 = *param_1;
  }
  return 0;
}

