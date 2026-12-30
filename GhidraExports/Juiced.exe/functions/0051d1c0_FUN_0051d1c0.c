// FUN_0051d1c0 at 0051d1c0

void FUN_0051d1c0(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x14,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar3) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar2 == 0) {
    FUN_0051c830();
    return;
  }
  FUN_0051c5b0(iVar2,param_1);
  FUN_0051c830();
  return;
}

