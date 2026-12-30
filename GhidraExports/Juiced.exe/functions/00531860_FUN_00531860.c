// FUN_00531860 at 00531860

undefined4 __fastcall FUN_00531860(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(0x1c8,8);
  if (iVar4 != 0) {
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00531730();
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      *(int *)(param_1 + 0xc) = iVar4;
    }
    else {
      FUN_00532e40();
    }
    iVar5 = FUN_004fb900();
    if (iVar5 == 0) {
      pcVar6 = (char *)FUN_004fb960();
      pcVar7 = pcVar6;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      if ((uint)((int)pcVar7 - (int)(pcVar6 + 1)) < 0x20) {
        iVar5 = iVar4 - (int)pcVar6;
        do {
          cVar1 = *pcVar6;
          pcVar6[iVar5] = cVar1;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
      }
    }
    *(undefined4 *)(iVar4 + 0x15c) = 0;
    *(undefined4 *)(iVar4 + 0x14c) = 0;
    *(undefined4 *)(iVar4 + 0x164) = 0;
    *(undefined4 *)(iVar4 + 0x1c4) = 0;
    *(undefined4 *)(iVar4 + 0x16c) = 0x43000000;
    *(undefined4 *)(iVar4 + 0x168) = 0xc3000000;
    *(undefined4 *)(iVar4 + 0x160) = 1;
    iVar5 = *(int *)(param_1 + 8);
    *(int *)(iVar5 + 8 + *(int *)(iVar5 + 0x60) * 4) = iVar4;
    iVar4 = *(int *)(iVar5 + 0x60);
    *(int *)(iVar5 + 0x60) = iVar4 + 1;
    uVar2 = *(undefined4 *)(iVar5 + 8 + iVar4 * 4);
    *(undefined4 *)(iVar5 + 100) = 0;
    *(undefined4 *)(iVar5 + 0x5c) = 0;
    *(undefined4 *)(iVar5 + 0x58) = uVar2;
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

