// FUN_0059e1c0 at 0059e1c0

undefined4 FUN_0059e1c0(void)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 unaff_retaddr;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x28,8);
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
    uVar3 = FUN_0059e130(in_EAX,unaff_retaddr);
  }
  puVar1 = *(undefined4 **)(in_EAX + 0x1c);
  if (puVar1 == *(undefined4 **)(in_EAX + 0x24)) {
    FUN_00596120(puVar1,&stack0x00000000,1,1);
    return uVar3;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = uVar3;
  }
  *(int *)(in_EAX + 0x1c) = *(int *)(in_EAX + 0x1c) + 4;
  return uVar3;
}

