// FUN_004fa2b0 at 004fa2b0

undefined4 FUN_004fa2b0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  bool bVar4;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x30,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar4) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar2 == 0) {
    *unaff_EBX = 0;
    return 1;
  }
  uVar3 = FUN_004fa1d0();
  *unaff_EBX = uVar3;
  return 1;
}

