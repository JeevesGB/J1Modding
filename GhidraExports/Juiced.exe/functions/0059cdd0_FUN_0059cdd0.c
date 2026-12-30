// FUN_0059cdd0 at 0059cdd0

bool FUN_0059cdd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  int *unaff_retaddr;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0xc58,8);
  if (iVar2 != 0) {
    if (bVar3) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0059cfc0(param_1,param_3);
    }
    *unaff_retaddr = iVar2;
    return (*(uint *)(iVar2 + 4) & 0x40000000) != 0x40000000;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

