// FUN_004fd6d4 at 004fd6d4

undefined4 FUN_004fd6d4(void)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  undefined4 *unaff_EBP;
  bool in_ZF;
  
  if (!in_ZF) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar1 = (undefined4 *)(**(code **)(*(int *)*in_EAX + 4))(0x44,8);
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (!in_ZF) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar1 == (undefined4 *)0x0) {
    *unaff_EBP = 0;
    return 0;
  }
  FUN_004fd750();
  *puVar1 = &PTR_LAB_006f5f78;
  *unaff_EBP = puVar1;
  return 1;
}

