// FUN_004f3e70 at 004f3e70

undefined4 * FUN_004f3e70(void)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 *unaff_retaddr;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 4))(0x34,8);
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar4) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar3 = puVar1;
    for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *unaff_retaddr;
      unaff_retaddr = unaff_retaddr + 1;
      puVar3 = puVar3 + 1;
    }
  }
  puVar3 = *(undefined4 **)(unaff_EBX + 0x140);
  if (puVar3 == *(undefined4 **)(unaff_EBX + 0x148)) {
    FUN_00596120(puVar3,&stack0x00000000,1,1);
    return puVar1;
  }
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = puVar1;
  }
  *(int *)(unaff_EBX + 0x140) = *(int *)(unaff_EBX + 0x140) + 4;
  return puVar1;
}

