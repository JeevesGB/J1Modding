// FUN_005f87ec at 005f87ec

bool __thiscall FUN_005f87ec(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  bool bVar7;
  
  iVar2 = FUN_005f8549(param_2);
  puVar5 = *(undefined4 **)(param_1 + 0x6c + iVar2 * 4);
  do {
    if (puVar5 == (undefined4 *)0x0) {
      return false;
    }
    pbVar3 = (byte *)*puVar5;
    pbVar6 = param_2;
    do {
      bVar1 = *pbVar6;
      bVar7 = bVar1 < *pbVar3;
      if (bVar1 != *pbVar3) {
LAB_005f882b:
        iVar2 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_005f8830;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar7 = bVar1 < pbVar3[1];
      if (bVar1 != pbVar3[1]) goto LAB_005f882b;
      pbVar6 = pbVar6 + 2;
      pbVar3 = pbVar3 + 2;
    } while (bVar1 != 0);
    iVar2 = 0;
LAB_005f8830:
    if (iVar2 < 0) {
      return false;
    }
    if (iVar2 == 0) {
      if (puVar5[4] != 0) {
        return true;
      }
      iVar2 = puVar5[2];
      puVar5[4] = 1;
      while ((iVar2 != 0 &&
             ((*(int *)(iVar2 + 0x10) != 9 ||
              (iVar4 = FUN_005f87ec(*(undefined4 *)(iVar2 + 0x18)), iVar4 == 0))))) {
        iVar2 = *(int *)(iVar2 + 0xc);
      }
      puVar5[4] = 0;
      return iVar2 != 0;
    }
    puVar5 = (undefined4 *)puVar5[3];
  } while( true );
}

