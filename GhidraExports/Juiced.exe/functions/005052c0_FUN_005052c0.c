// FUN_005052c0 at 005052c0

void FUN_005052c0(void)

{
  int *piVar1;
  int in_EAX;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  int iStack_c;
  int iStack_4;
  
  puVar2 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  piVar3 = (int *)(**(code **)(*(int *)*puVar2 + 4))(0x24,8);
  if (piVar3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar4) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  *piVar3 = in_EAX;
  piVar3[8] = iStack_c;
  piVar3[5] = 0;
  piVar3[6] = 0;
  piVar3[7] = 0;
  FUN_005341c0();
  piVar3[1] = *(int *)(in_EAX + 0x44);
  piVar3[2] = *(int *)(in_EAX + 0x54);
  piVar3[3] = *(int *)(in_EAX + 100);
  piVar1 = (int *)(*(int *)(*(int *)(in_EAX + 4) + 4) + 8 + in_EAX);
  *piVar1 = *piVar1 + 1;
  puVar2 = *(undefined4 **)(iStack_4 + 0x20);
  if (puVar2 == *(undefined4 **)(iStack_4 + 0x28)) {
    FUN_00596120(puVar2,&stack0xffffffe4,1,1);
    return;
  }
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = piVar3;
  }
  *(int *)(iStack_4 + 0x20) = *(int *)(iStack_4 + 0x20) + 4;
  return;
}

