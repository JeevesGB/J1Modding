// FUN_005c3ec0 at 005c3ec0

int FUN_005c3ec0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_EDI;
  bool bVar3;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(unaff_EDI * 0x2c,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar3) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar2 == 0) {
    return 0;
  }
  FUN_00418260(iVar2,0x2c,unaff_EDI,&LAB_005c3e10);
  return iVar2;
}

