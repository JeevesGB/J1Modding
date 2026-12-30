// FUN_0055c440 at 0055c440

undefined4 FUN_0055c440(void)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  
  if (DAT_0075e260 == 0) {
    puVar1 = (undefined4 *)FUN_0059af90();
    bVar3 = DAT_0075e73c != 0;
    if (bVar3) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x304,8);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar3) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 != 0) {
      DAT_0075e260 = FUN_0055c4d0();
      return 1;
    }
    DAT_0075e260 = 0;
  }
  return 1;
}

