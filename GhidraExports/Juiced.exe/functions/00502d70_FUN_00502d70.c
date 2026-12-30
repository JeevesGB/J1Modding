// FUN_00502d70 at 00502d70

undefined4 FUN_00502d70(undefined4 *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar2 = DAT_0075e73c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 4))(0x10,8);
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar2) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar1 == (undefined4 *)0x0) {
    *param_1 = 0;
    return 1;
  }
  puVar1[1] = 1;
  *puVar1 = &PTR_FUN_006f6040;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *param_1 = puVar1;
  return 1;
}

