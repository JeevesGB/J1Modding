// FUN_00419db0 at 00419db0

undefined4 * FUN_00419db0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 unaff_EBX;
  bool bVar4;
  
  if (DAT_0075dcb0 == 0) {
    return (undefined4 *)0x0;
  }
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar3 + 4))(0x1c,8);
  if (puVar3 != (undefined4 *)0x0) {
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    iVar2 = DAT_0075dcb0;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[4] = unaff_EBX;
      puVar3[1] = 1;
      *puVar3 = &PTR_FUN_006ee1bc;
      puVar3[5] = iVar2;
      puVar3[6] = 0;
      puVar3[2] = 0xffffffff;
      puVar3[3] = 0xffffffff;
    }
    puVar1 = *(undefined4 **)(iVar2 + 0x28);
    if (puVar1 == *(undefined4 **)(iVar2 + 0x30)) {
      FUN_00596120(puVar1,&stack0xfffffffc,1,1);
      puVar3[1] = puVar3[1] + 1;
      return puVar3;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar3;
    }
    *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + 4;
    puVar3[1] = puVar3[1] + 1;
    return puVar3;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

