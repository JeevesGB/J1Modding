// FUN_004ef290 at 004ef290

undefined4 __fastcall FUN_004ef290(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  
  if (*(int *)(param_1 + 0x70) != 0) {
    return 0;
  }
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x104,8);
  if (iVar2 != 0) {
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_004eeb60();
    }
    *(undefined4 *)(param_1 + 0x68) = uVar3;
    *(undefined4 *)(param_1 + 0x6c) = 1;
    *(undefined4 *)(param_1 + 0x70) = 1;
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

