// FUN_0059ad80 at 0059ad80

int FUN_0059ad80(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = DAT_0075e73c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar1 = (**(code **)(*(int *)*param_3 + 4))(param_1,param_2);
  if (iVar1 != 0) {
    if (bVar2) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

