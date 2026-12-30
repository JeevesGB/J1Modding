// thunk_FUN_01066cf0 at 00422ea0

int thunk_FUN_01066cf0(int param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 4) != 0) {
    iVar5 = *(int *)(iVar2 + 4);
    do {
      pbVar3 = *(byte **)(iVar5 + 0x10);
      pbVar6 = (byte *)*param_2;
      do {
        bVar1 = *pbVar3;
        bVar7 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_01066d33:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_01066d38;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar7 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_01066d33;
        pbVar3 = pbVar3 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_01066d38:
      if (iVar4 < 0) {
        iVar4 = *(int *)(iVar5 + 0xc);
      }
      else {
        iVar4 = *(int *)(iVar5 + 8);
        iVar2 = iVar5;
      }
      iVar5 = iVar4;
    } while (iVar4 != 0);
  }
  if (iVar2 != *(int *)(param_1 + 4)) {
    pbVar3 = *(byte **)(iVar2 + 0x10);
    pbVar6 = (byte *)*param_2;
    do {
      bVar1 = *pbVar6;
      bVar7 = bVar1 < *pbVar3;
      if (bVar1 != *pbVar3) {
LAB_01066d83:
        iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_01066d88;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar7 = bVar1 < pbVar3[1];
      if (bVar1 != pbVar3[1]) goto LAB_01066d83;
      pbVar6 = pbVar6 + 2;
      pbVar3 = pbVar3 + 2;
    } while (bVar1 != 0);
    iVar5 = 0;
LAB_01066d88:
    if (-1 < iVar5) {
      return iVar2;
    }
  }
  return *(int *)(param_1 + 4);
}

