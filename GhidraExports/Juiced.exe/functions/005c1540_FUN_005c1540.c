// FUN_005c1540 at 005c1540

undefined4 * FUN_005c1540(void)

{
  undefined4 *puVar1;
  undefined4 unaff_ESI;
  bool bVar2;
  undefined4 unaff_retaddr;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar2 = DAT_0075e73c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 4))(0x50,8);
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar2) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_005bea20(puVar1,unaff_ESI,unaff_retaddr);
  *puVar1 = &PTR_FUN_006fdf9c;
  return puVar1;
}

