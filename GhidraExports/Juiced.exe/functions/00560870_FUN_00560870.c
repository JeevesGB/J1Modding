// FUN_00560870 at 00560870

void FUN_00560870(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  
  puVar2 = DAT_0075e268;
  if (DAT_0075e268 != (undefined4 *)0x0) {
    DAT_0075e268[1] = DAT_0075e268[1] + -1;
    uVar1 = puVar2[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
    DAT_0075e268 = (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x63c,8);
  if (iVar3 != 0) {
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar3 == 0) {
      DAT_0075e268 = (undefined4 *)0x0;
      return;
    }
    DAT_0075e268 = (undefined4 *)FUN_00561e80();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

