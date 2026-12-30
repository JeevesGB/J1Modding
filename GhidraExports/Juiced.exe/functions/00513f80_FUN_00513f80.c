// FUN_00513f80 at 00513f80

void FUN_00513f80(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_EBX;
  bool bVar4;
  
  (**(code **)(**(int **)(unaff_EBX + 2000) + 0xac))
            (*(int **)(unaff_EBX + 2000),0,0,DAT_00718358 | 1,0,0x3f800000,0);
  (**(code **)(**(int **)(unaff_EBX + 2000) + 0x44))(*(int **)(unaff_EBX + 2000),0,0,0,0);
  (**(code **)(**(int **)(unaff_EBX + 2000) + 0xac))
            (*(int **)(unaff_EBX + 2000),0,0,DAT_00718358 | 1,0,0x3f800000,0);
  FUN_00513cc0();
  if (DAT_0079d604 != 0) {
    puVar1 = (undefined4 *)FUN_0059af90();
    bVar4 = DAT_0075e73c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x34,8);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0051ebd0(DAT_0079d604,DAT_0079d608,7,1);
    }
    *(undefined4 *)(unaff_EBX + 0x1f8) = uVar3;
    puVar1 = (undefined4 *)FUN_0059af90();
    bVar4 = DAT_0075e73c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x34,8);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0051ebd0(DAT_0079d604,DAT_0079d608,7,1);
    }
    *(undefined4 *)(unaff_EBX + 0x1fc) = uVar3;
  }
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x28,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar4) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0051f080(1);
  }
  *(undefined4 *)(unaff_EBX + 500) = uVar3;
  FUN_005c8d40(0,unaff_EBX,DAT_0079d5e0,unaff_EBX + 0x218);
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x34,8);
  if (iVar2 != 0) {
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0051ebd0(DAT_0079d5fc,DAT_0079d600,7,1);
    }
    *(undefined4 *)(unaff_EBX + 0x214) = uVar3;
    puVar1 = (undefined4 *)FUN_0059af90();
    bVar4 = DAT_0075e73c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x24,8);
    if (iVar2 != 0) {
      if (bVar4) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_0051f330(iVar2,unaff_EBX);
      }
      *(undefined4 *)(unaff_EBX + 0x224) = uVar3;
      FUN_005c8d40(0,unaff_EBX,DAT_0079d5e4,unaff_EBX + 0x21c);
      *(undefined4 *)(unaff_EBX + 0x220) = 1;
      FUN_00540330();
      if (0xffff00ff < *(uint *)(unaff_EBX + 0x75c)) {
        FUN_00511be0();
      }
      return;
    }
                    /* WARNING: Subroutine does not return */
    __break();
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

