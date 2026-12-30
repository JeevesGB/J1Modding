// FUN_005481f0 at 005481f0

void FUN_005481f0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  
  thunk_FUN_0041cfe8();
  thunk_FUN_0041cfe8();
  (**(code **)*unaff_ESI)();
  (**(code **)*unaff_ESI)();
  (**(code **)*unaff_ESI)();
  puVar1 = (undefined4 *)FUN_0059af90();
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(unaff_EDI + 8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  LeaveCriticalSection(DAT_0079d2b8);
  *(int *)(unaff_EDI + 0x5c) = iVar2;
  (**(code **)*unaff_ESI)(iVar2,&stack0xffffffd8);
  uVar3 = FUN_00548520(&stack0xffffffc4);
  *(undefined4 *)(unaff_EDI + 0x58) = uVar3;
  return;
}

