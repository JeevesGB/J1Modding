// FUN_0051d0e0 at 0051d0e0

void FUN_0051d0e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 in_EAX;
  undefined4 *puVar1;
  undefined4 uVar2;
  int unaff_EBX;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 4))(0x28,8);
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (unaff_EBX != 0) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0051c830();
    return;
  }
  uVar2 = FUN_0051c2b0(param_3,in_EAX);
  FUN_0051c0a0(param_5,uVar2,param_4);
  puVar1[6] = in_EAX;
  *puVar1 = &PTR_FUN_006f73bc;
  puVar1[4] = unaff_retaddr;
  puVar1[5] = param_3;
  puVar1[7] = param_2;
  puVar1[8] = unaff_EDI;
  puVar1[9] = param_3;
  FUN_0051c830();
  return;
}

