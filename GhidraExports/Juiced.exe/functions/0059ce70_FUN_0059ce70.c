// FUN_0059ce70 at 0059ce70

void FUN_0059ce70(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_EBP;
  
  if (DAT_0075e78c != (undefined4 *)0x0) {
    *(int *)((int)DAT_0075e78c + 4) = *(int *)((int)DAT_0075e78c + 4) + 1;
    return;
  }
  puVar1 = (undefined4 *)FUN_0059af90();
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 4))(0x10,8);
  if (puVar1 != (undefined4 *)0x0) {
    if (unaff_EBP != 0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar1 == (undefined4 *)0x0) {
      DAT_0075e78c = (undefined4 *)0x0;
      return;
    }
    puVar1[1] = 1;
    *puVar1 = &PTR_FUN_006fc8f4;
    piVar2 = (int *)thunk_FUN_004069b9(param_1);
    puVar1[3] = piVar2;
    uVar3 = (**(code **)(*piVar2 + 4))(&LAB_0059cf90,puVar1,param_1);
    puVar1[2] = uVar3;
    DAT_0075e78c = puVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

