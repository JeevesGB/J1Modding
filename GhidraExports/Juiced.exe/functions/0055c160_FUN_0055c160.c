// FUN_0055c160 at 0055c160

bool FUN_0055c160(void)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  
  if (DAT_0075e254 != 0) {
    return true;
  }
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(8,8);
  if (iVar2 != 0) {
    if (bVar3) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      DAT_0075e254 = 0;
      return false;
    }
    DAT_0075e254 = FUN_0055c240();
    return DAT_0075e254 != 0;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

