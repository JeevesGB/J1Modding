// FUN_00679b88 at 00679b88

uint FUN_00679b88(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  
  iVar2 = *(int *)(*(int *)(param_3 + 0x14) + param_1 * 4);
  iVar3 = *(int *)(*(int *)(param_3 + 0x14) + param_2 * 4);
  uVar4 = *(uint *)(iVar2 + 0x60);
  pbVar5 = *(byte **)(uVar4 + 0x20);
  if (pbVar5 == (byte *)0x0) {
    pbVar5 = &DAT_006ed8e8;
  }
  pbVar7 = *(byte **)(*(int *)(iVar3 + 0x60) + 0x20);
  pbVar8 = &DAT_006ed8e8;
  if (pbVar7 != (byte *)0x0) {
    pbVar8 = pbVar7;
  }
  do {
    bVar1 = *pbVar5;
    bVar9 = bVar1 < *pbVar8;
    if (bVar1 != *pbVar8) {
LAB_00679be4:
      iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_00679be9;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar9 = bVar1 < pbVar8[1];
    if (bVar1 != pbVar8[1]) goto LAB_00679be4;
    pbVar5 = pbVar5 + 2;
    pbVar8 = pbVar8 + 2;
  } while (bVar1 != 0);
  iVar6 = 0;
LAB_00679be9:
  if (iVar6 < 1) {
    if (-1 < iVar6) {
      pbVar5 = *(byte **)(*(int *)(*(int *)(iVar3 + 0x60) + 0x14) + 0x18);
      pbVar7 = *(byte **)(*(int *)(uVar4 + 0x14) + 0x18);
      do {
        bVar1 = *pbVar7;
        bVar9 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_00679c2d:
          iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_00679c32;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar9 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_00679c2d;
        pbVar7 = pbVar7 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_00679c32:
      if (0 < iVar6) goto LAB_00679bed;
      if (-1 < iVar6) {
        if (*(uint *)(iVar3 + 0x60) < uVar4) goto LAB_00679bed;
        if ((*(uint *)(iVar3 + 0x60) <= uVar4) &&
           (*(uint *)(iVar3 + 0x74) <= *(uint *)(iVar2 + 0x74))) {
          if (*(uint *)(iVar2 + 0x74) != *(uint *)(iVar3 + 0x74)) goto LAB_00679bed;
          if (*(uint *)(iVar3 + 0x10) <= *(uint *)(iVar2 + 0x10)) {
            return (uint)(*(uint *)(iVar3 + 0x10) < *(uint *)(iVar2 + 0x10));
          }
        }
      }
    }
    uVar4 = 0xffffffff;
  }
  else {
LAB_00679bed:
    uVar4 = 1;
  }
  return uVar4;
}

