// FUN_0050ab30 at 0050ab30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0050ab30(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 unaff_EBX;
  bool bVar2;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar2 = DAT_0075e73c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 4))(0x14,8);
  if (puVar1 != (undefined4 *)0x0) {
    if (bVar2) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = 0xffffffff;
      *puVar1 = &PTR_LAB_006f648c;
      puVar1[3] = param_2;
      puVar1[4] = unaff_EBX;
    }
    FUN_0051c830();
    if (DAT_0075e0c0 == 0) {
      FUN_0051cba0();
    }
    _DAT_0075e0c4 = _DAT_0075e0c4 + 1;
    return DAT_0075e0c0;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

