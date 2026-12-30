// FUN_0059ae50 at 0059ae50

undefined4 FUN_0059ae50(void)

{
  int in_EAX;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 unaff_EBX;
  int unaff_EDI;
  bool bVar3;
  
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  if (in_EAX == 0) {
    uVar1 = FUN_0059af90();
    uVar1 = FUN_0059ad80(unaff_EBX,unaff_EDI,uVar1);
    if (bVar3) {
      LeaveCriticalSection(DAT_0079d2b8);
      return uVar1;
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_0059b230();
    uVar1 = (**(code **)(*(int *)*puVar2 + 0xc))();
    if (unaff_EDI != 0) {
      FUN_00401420();
    }
    if (bVar3) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
  }
  return uVar1;
}

