// FUN_0051d390 at 0051d390

void FUN_0051d390(undefined4 param_1,undefined4 param_2)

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
    FUN_0051c830();
    return;
  }
  FUN_0051c000(puVar1,param_2);
  *puVar1 = &PTR_FUN_006f73ac;
  FUN_0051c830();
  return;
}

