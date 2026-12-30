// FUN_0054e3a0 at 0054e3a0

void __thiscall FUN_0054e3a0(int param_1,int param_2)

{
  byte *pbVar1;
  undefined4 *in_EAX;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBP;
  int unaff_EDI;
  bool bVar5;
  
  pbVar1 = (byte *)(param_2 + 0x28);
  (**(code **)*in_EAX)(pbVar1,4);
  if ((*pbVar1 & 1) != 0) {
    puVar2 = (undefined4 *)FUN_0059af90();
    bVar5 = DAT_0075e73c != 0;
    if (bVar5) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x2c,8);
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar5) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00535260();
    }
    *(undefined4 *)(param_1 + 0x34) = uVar4;
    param_2 = param_1;
  }
  if ((*pbVar1 & 2) != 0) {
    puVar2 = (undefined4 *)FUN_0059af90();
    bVar5 = DAT_0075e73c != 0;
    if (bVar5) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x2c,8);
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar5) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00535260();
    }
    *(undefined4 *)(param_2 + 0x30) = uVar4;
  }
  (**(code **)*in_EAX)(&stack0xfffffff4,4);
  if (unaff_EDI != 0) {
    uVar4 = FUN_0059b040(&stack0xfffffff4);
    uVar4 = FUN_0059ad80(unaff_EDI,8,uVar4);
    *(undefined4 *)(param_2 + 0x2c) = uVar4;
    if (unaff_EBP != 0) {
      FUN_00401420();
    }
    (**(code **)*in_EAX)(*(undefined4 *)(param_2 + 0x2c),unaff_EDI);
  }
  return;
}

