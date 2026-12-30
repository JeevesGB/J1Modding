// FUN_00423820 at 00423820

undefined4 FUN_00423820(void)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  bool bVar4;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x60,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar4) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00423a60(unaff_EBX);
  }
  puVar1 = *(undefined4 **)(in_EAX + 0x28);
  if (puVar1 == *(undefined4 **)(in_EAX + 0x30)) {
    FUN_00596120(puVar1,&stack0xfffffffc,1,1);
    return uVar3;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = uVar3;
  }
  *(int *)(in_EAX + 0x28) = *(int *)(in_EAX + 0x28) + 4;
  return uVar3;
}

