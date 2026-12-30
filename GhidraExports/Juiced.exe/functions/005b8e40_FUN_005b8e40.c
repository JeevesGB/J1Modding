// FUN_005b8e40 at 005b8e40

void FUN_005b8e40(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  undefined4 unaff_retaddr;
  
  if (DAT_0075e848 != (undefined4 *)0x0) {
    *(int *)((int)DAT_0075e848 + 4) = *(int *)((int)DAT_0075e848 + 4) + 1;
    return;
  }
  puVar2 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x7c,8);
  if (iVar3 != 0) {
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar3 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)FUN_005b8f10(unaff_retaddr,param_2);
    }
    DAT_0075e848 = puVar2;
    if (DAT_0075e840 == 0) {
      puVar2[1] = puVar2[1] + -1;
      uVar1 = puVar2[1];
      if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
        if ((int)uVar1 < 0) {
          (**(code **)*puVar2)(0);
          DAT_0075e848 = (undefined4 *)0x0;
          return;
        }
        (**(code **)*puVar2)(1);
      }
      DAT_0075e848 = (undefined4 *)0x0;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

