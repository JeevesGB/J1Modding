// FUN_0055fae0 at 0055fae0

void FUN_0055fae0(void)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  
  if (DAT_0075e264 == 0) {
    puVar1 = (undefined4 *)FUN_0059af90();
    bVar3 = DAT_0075e73c != 0;
    if (bVar3) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x34,8);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar3) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      DAT_0075e264 = 0;
      return;
    }
    DAT_0075e264 = FUN_0055fbc0();
    if (DAT_0075e264 == 0) {
      return;
    }
  }
  *(int *)(DAT_0075e264 + 4) = *(int *)(DAT_0075e264 + 4) + 1;
  return;
}

