// FUN_00542910 at 00542910

void FUN_00542910(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  bool bVar4;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  piVar2 = (int *)(**(code **)(*(int *)*puVar1 + 4))(8,8);
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar4) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
  }
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar1 + 4))(0x14,8);
  if (iVar3 != 0) {
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      thunk_FUN_004202c3();
    }
    *piVar2 = iVar3;
    iVar3 = FUN_0051d4e0();
    piVar2[1] = iVar3;
    puVar1 = *(undefined4 **)(unaff_EBX + 8);
    if (puVar1 == *(undefined4 **)(unaff_EBX + 0x10)) {
      FUN_00596120(puVar1,&stack0xffffffe8,1,1);
      return;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = piVar2;
    }
    *(int *)(unaff_EBX + 8) = *(int *)(unaff_EBX + 8) + 4;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

