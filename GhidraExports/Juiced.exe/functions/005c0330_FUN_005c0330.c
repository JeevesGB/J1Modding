// FUN_005c0330 at 005c0330

int FUN_005c0330(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(param_1 * 4,8);
  if (iVar2 != 0) {
    if (bVar3) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

