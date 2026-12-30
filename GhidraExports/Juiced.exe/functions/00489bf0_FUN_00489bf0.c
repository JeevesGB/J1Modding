// FUN_00489bf0 at 00489bf0

undefined4 FUN_00489bf0(undefined4 *param_1)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_EBP;
  bool bVar4;
  undefined1 local_8 [4];
  int iStack_4;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  FUN_00489890();
  (**(code **)*param_1)(local_8,4);
  iStack_4 = 0;
  if (0 < unaff_EBP) {
    do {
      puVar1 = (undefined4 *)FUN_0059af90();
      bVar4 = DAT_0075e73c != 0;
      if (bVar4) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0xbc,8);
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
        uVar3 = thunk_FUN_0105cbb0();
      }
      FUN_0048dc80();
      puVar1 = *(undefined4 **)(in_EAX + 4);
      if (puVar1 == *(undefined4 **)(in_EAX + 0xc)) {
        FUN_00596120(puVar1,&stack0xfffffff4,1,1);
      }
      else {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = uVar3;
        }
        *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + 4;
      }
      iStack_4 = iStack_4 + 1;
    } while (iStack_4 < unaff_EBP);
  }
  (**(code **)*param_1)(in_EAX + 0x10,4);
  return 1;
}

