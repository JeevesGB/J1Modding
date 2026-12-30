// FUN_005a8290 at 005a8290

undefined4 FUN_005a8290(void)

{
  int in_EAX;
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_EBX;
  undefined4 unaff_EDI;
  
  uVar1 = FUN_005a8d40(unaff_EDI);
  puVar2 = (undefined4 *)FUN_0059af90();
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0xa4,8);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (unaff_EBX != 0) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_005a9310(iVar3,unaff_EDI,in_EAX,uVar1,0,0,0x3f800000,0x3f800000,0);
  }
  puVar2 = *(undefined4 **)(in_EAX + 0x14);
  if (puVar2 == *(undefined4 **)(in_EAX + 0x1c)) {
    FUN_00596120(puVar2,&stack0xffffffe8,1,1);
    return uVar1;
  }
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = uVar1;
  }
  *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 4;
  return uVar1;
}

