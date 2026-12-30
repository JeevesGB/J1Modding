// FUN_0051cd60 at 0051cd60

void FUN_0051cd60(void)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 unaff_retaddr;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar2 = DAT_0075e73c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 4))(0xc,8);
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
  puVar1[1] = 0xffffffff;
  *puVar1 = &PTR_LAB_006f73ec;
  puVar1[2] = unaff_retaddr;
  FUN_0051c830();
  return;
}

