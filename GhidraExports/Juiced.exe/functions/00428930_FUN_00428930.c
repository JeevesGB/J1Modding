// FUN_00428930 at 00428930

undefined4 FUN_00428930(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *unaff_ESI;
  bool bVar3;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0xd14,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar3) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_004289b0();
  }
  if (*(int *)(iVar2 + 0xd0c) == 0) {
    return 0;
  }
  *unaff_ESI = iVar2;
  return 1;
}

