// FUN_00515620 at 00515620

int FUN_00515620(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 4);
  while (iVar3 != 0) {
    uVar1 = *(uint *)(iVar3 + 0x14);
    bVar8 = uVar1 < (uint)param_2[1];
    if (uVar1 == param_2[1]) {
      iVar4 = uVar1 * 8;
      bVar8 = false;
      iVar5 = 0;
      bVar9 = true;
      pbVar6 = *(byte **)(iVar3 + 0x10);
      pbVar7 = (byte *)*param_2;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar8 = *pbVar6 < *pbVar7;
        bVar9 = *pbVar6 == *pbVar7;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar9);
      if (!bVar9) {
        iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      }
      bVar8 = iVar5 < 0;
    }
    if (bVar8) {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
    else {
      iVar2 = iVar3;
      iVar3 = *(int *)(iVar3 + 8);
    }
  }
  if (iVar2 != *(int *)(param_1 + 4)) {
    uVar1 = param_2[1];
    bVar8 = uVar1 < *(uint *)(iVar2 + 0x14);
    if (uVar1 == *(uint *)(iVar2 + 0x14)) {
      iVar3 = uVar1 * 8;
      bVar8 = false;
      iVar4 = 0;
      bVar9 = true;
      pbVar6 = (byte *)*param_2;
      pbVar7 = *(byte **)(iVar2 + 0x10);
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar8 = *pbVar6 < *pbVar7;
        bVar9 = *pbVar6 == *pbVar7;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar9);
      if (!bVar9) {
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      }
      bVar8 = iVar4 < 0;
    }
    if (!bVar8) {
      return iVar2;
    }
  }
  return *(int *)(param_1 + 4);
}

