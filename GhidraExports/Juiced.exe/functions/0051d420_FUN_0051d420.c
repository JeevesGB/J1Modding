// FUN_0051d420 at 0051d420

void FUN_0051d420(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 unaff_retaddr;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar2 = DAT_0075e73c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 4))(0x14,8);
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
  *puVar1 = &PTR_LAB_006f73d4;
  puVar1[2] = unaff_retaddr;
  puVar1[3] = param_1;
  puVar1[4] = param_2;
  FUN_0051c830();
  return;
}

