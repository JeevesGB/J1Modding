// FUN_00515740 at 00515740

void FUN_00515740(int param_1,int *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  
  iVar6 = *(int *)(param_1 + 4);
  iVar4 = *(int *)(iVar6 + 4);
  bVar9 = true;
  if (iVar4 != 0) {
    uVar1 = param_3[1];
    do {
      iVar6 = iVar4;
      bVar9 = uVar1 < *(uint *)(iVar6 + 0x14);
      if (uVar1 == *(uint *)(iVar6 + 0x14)) {
        iVar4 = uVar1 * 8;
        bVar9 = false;
        iVar5 = 0;
        bVar10 = true;
        pbVar7 = (byte *)*param_3;
        pbVar8 = *(byte **)(iVar6 + 0x10);
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar9 = *pbVar7 < *pbVar8;
          bVar10 = *pbVar7 == *pbVar8;
          pbVar7 = pbVar7 + 1;
          pbVar8 = pbVar8 + 1;
        } while (bVar10);
        if (!bVar10) {
          iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        }
        bVar9 = iVar5 < 0;
      }
      if (bVar9) {
        iVar4 = *(int *)(iVar6 + 8);
      }
      else {
        iVar4 = *(int *)(iVar6 + 0xc);
      }
    } while (iVar4 != 0);
  }
  if (bVar9) {
    iVar5 = iVar6;
    if (iVar6 == *(int *)(*(int *)(param_1 + 4) + 8)) goto LAB_00515812;
    FUN_00518ba0();
  }
  uVar1 = *(uint *)(iVar6 + 0x14);
  bVar9 = uVar1 < (uint)param_3[1];
  if (uVar1 == param_3[1]) {
    iVar5 = uVar1 * 8;
    bVar9 = false;
    iVar2 = 0;
    bVar10 = true;
    pbVar7 = *(byte **)(iVar6 + 0x10);
    pbVar8 = (byte *)*param_3;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar9 = *pbVar7 < *pbVar8;
      bVar10 = *pbVar7 == *pbVar8;
      pbVar7 = pbVar7 + 1;
      pbVar8 = pbVar8 + 1;
    } while (bVar10);
    if (!bVar10) {
      iVar2 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
    }
    bVar9 = iVar2 < 0;
  }
  iVar5 = iVar4;
  if (!bVar9) {
    *param_2 = iVar6;
    *(undefined1 *)(param_2 + 1) = 0;
    return;
  }
LAB_00515812:
  piVar3 = (int *)FUN_00515840(param_1,&param_3,iVar5,param_3,0);
  *param_2 = *piVar3;
  *(undefined1 *)(param_2 + 1) = 1;
  return;
}

