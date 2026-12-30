// FUN_005be8cf at 005be8cf

undefined4 * FUN_005be8cf(void)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  bool in_ZF;
  
  if (!in_ZF) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar1 = (undefined4 *)(**(code **)(*(int *)*in_EAX + 4))(0x20,8);
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (!in_ZF) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_005c3a70();
  *puVar1 = &PTR_FUN_006fe200;
  return puVar1;
}

