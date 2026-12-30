// FUN_005a6ebe at 005a6ebe

undefined4 FUN_005a6ebe(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int unaff_EBX;
  undefined4 unaff_EBP;
  bool bVar5;
  
  puVar1 = (undefined4 *)FUN_005a8d40(unaff_EBP);
  puVar3 = *(undefined4 **)(unaff_EBX + 0x10);
  if (puVar3 != *(undefined4 **)(unaff_EBX + 0x14)) {
    do {
      uVar4 = *puVar3;
      iVar2 = FUN_005cbe06(uVar4);
      if (iVar2 == 0) {
        *(undefined4 *)(unaff_EBX + 0x30) = uVar4;
        FUN_005a9f20();
        break;
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(unaff_EBX + 0x14));
  }
  if (*(int *)(unaff_EBX + 0x30) == 0) {
    puVar3 = (undefined4 *)FUN_0059af90();
    bVar5 = DAT_0075e73c != 0;
    if (bVar5) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar2 = (**(code **)(*(int *)*puVar3 + 4))(0xa4,8);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar5) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_005a9310(iVar2,unaff_EBP,unaff_EBX,puVar1,0,0,0x3f800000,0x3f800000,0);
    }
    *(undefined4 *)(unaff_EBX + 0x30) = uVar4;
  }
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(*(undefined4 *)(unaff_EBX + 0x30));
  }
  return 1;
}

