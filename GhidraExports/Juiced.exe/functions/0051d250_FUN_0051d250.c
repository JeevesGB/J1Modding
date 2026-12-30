// FUN_0051d250 at 0051d250

void FUN_0051d250(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  undefined4 *puVar1;
  int unaff_EDI;
  bool bVar2;
  undefined4 unaff_retaddr;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar2 = DAT_0075e73c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 4))(0x1c,8);
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar2) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0051c830();
    return;
  }
  FUN_0051c0a0(param_2,in_EAX * unaff_EDI,unaff_retaddr);
  puVar1[4] = in_EAX;
  *puVar1 = &PTR_FUN_006f73f4;
  puVar1[5] = unaff_EDI;
  puVar1[6] = param_1;
  FUN_0051c830();
  return;
}

