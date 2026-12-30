// FUN_005b7fd0 at 005b7fd0

undefined4 FUN_005b7fd0(void)

{
  undefined4 *puVar1;
  bool bVar2;
  
  if (DAT_0075e83c != (undefined4 *)0x0) {
    return 0;
  }
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar2 = DAT_0075e73c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 4))(4,8);
  if (puVar1 != (undefined4 *)0x0) {
    if (bVar2) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar1 == (undefined4 *)0x0) {
      DAT_0075e83c = (undefined4 *)0x0;
      return 0;
    }
    *puVar1 = &PTR_LAB_006fd8f0;
    DAT_0075e83c = puVar1;
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

