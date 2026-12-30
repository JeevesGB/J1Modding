// FUN_00564ff5 at 00564ff5

void FUN_00564ff5(void)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  
  if (in_EAX == 0) {
    puVar1 = (undefined4 *)FUN_0059af90();
    bVar3 = DAT_0075e73c != 0;
    if (bVar3) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x64c,8);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar3) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      DAT_0075e1c8 = 0;
      return;
    }
    in_EAX = FUN_00565650();
    DAT_0075e1c8 = in_EAX;
    if (in_EAX == 0) {
      return;
    }
  }
  *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + 1;
  return;
}

