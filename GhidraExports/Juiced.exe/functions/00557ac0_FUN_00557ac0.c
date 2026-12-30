// FUN_00557ac0 at 00557ac0

undefined4 FUN_00557ac0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  char *unaff_EDI;
  bool bVar2;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar2 = DAT_0075e73c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 4))(0x9c,8);
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar2) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00557dd0(param_1,1);
    *puVar1 = &PTR_FUN_006f9210;
    _strncpy((char *)(puVar1 + 0x17),unaff_EDI,0x40);
  }
  *param_2 = puVar1;
  if ((*(byte *)((int)puVar1 + 7) & 0x40) == 0) {
    return 1;
  }
  thunk_FUN_00419ca3();
  return 0;
}

