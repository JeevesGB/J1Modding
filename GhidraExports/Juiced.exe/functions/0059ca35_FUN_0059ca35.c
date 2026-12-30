// FUN_0059ca35 at 0059ca35

void FUN_0059ca35(undefined4 param_1)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  undefined4 unaff_ESI;
  bool bVar3;
  undefined4 unaff_retaddr;
  
  if (in_EAX != 0) {
    *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + 1;
    return;
  }
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x24,8);
  if (iVar2 != 0) {
    if (bVar3) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      DAT_0075e780 = 0;
      return;
    }
    DAT_0075e780 = FUN_0059cac0(unaff_ESI,unaff_retaddr,param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

