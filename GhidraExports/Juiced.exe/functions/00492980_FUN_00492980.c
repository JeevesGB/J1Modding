// FUN_00492980 at 00492980

bool FUN_00492980(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *unaff_ESI;
  bool bVar3;
  undefined4 unaff_retaddr;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x268,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar3) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar2 == 0) {
    *unaff_ESI = 0;
    return false;
  }
  iVar2 = FUN_00492a20(iVar2,unaff_retaddr,param_1,param_2,param_3);
  *unaff_ESI = iVar2;
  return iVar2 != 0;
}

