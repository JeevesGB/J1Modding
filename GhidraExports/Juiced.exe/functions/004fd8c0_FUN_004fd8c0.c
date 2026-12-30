// FUN_004fd8c0 at 004fd8c0

void FUN_004fd8c0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *unaff_EBX;
  bool bVar6;
  
  iVar1 = DAT_0075e02c;
  iVar4 = DAT_007181d4;
  iVar2 = DAT_0075e02c + 1;
  bVar6 = DAT_0075e02c == DAT_007181d4;
  unaff_EBX[6] = 0;
  if (bVar6) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EBX[7] = 0;
  unaff_EBX[8] = 0;
  unaff_EBX[9] = iVar1;
  if (iVar1 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar1 + 2;
  unaff_EBX[10] = 0;
  if (iVar2 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EBX[0xb] = 0;
  unaff_EBX[0xc] = 0;
  unaff_EBX[0xd] = iVar2;
  if (iVar2 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EBX[0xe] = 0;
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar3 + 4))(0xc,8);
  if (puVar3 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar6) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_LAB_006f5fb4;
    puVar3[1] = unaff_EBX;
    puVar3[2] = 0;
  }
  unaff_EBX[1] = puVar3;
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar3 + 4))(0x40,8);
  if (puVar3 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar6) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_DAT_006f5fac;
    thunk_FUN_01065dd0();
    puVar3[1] = unaff_EBX;
    puVar3[2] = 0;
  }
  unaff_EBX[2] = puVar3;
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(0x38,8);
  if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar6) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004fd860(unaff_EBX);
  }
  unaff_EBX[3] = uVar5;
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar3 + 4))(0x1c,8);
  if (puVar3 != (undefined4 *)0x0) {
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &PTR_LAB_006f5fbc;
      puVar3[6] = 0;
      puVar3[1] = unaff_EBX;
      puVar3[2] = 0;
    }
    unaff_EBX[4] = puVar3;
    unaff_EBX[6] = 0;
    puVar3 = (undefined4 *)FUN_0059af90();
    bVar6 = DAT_0075e73c != 0;
    if (bVar6) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar4 = (**(code **)(*(int *)*puVar3 + 4))(0x34,8);
    if (iVar4 != 0) {
      if (bVar6) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar4 == 0) {
        unaff_EBX[6] = 0;
        *unaff_EBX = 0;
        unaff_EBX[5] = unaff_EBX[1];
        return;
      }
      uVar5 = FUN_00502ba0();
      unaff_EBX[6] = uVar5;
      *unaff_EBX = 0;
      unaff_EBX[5] = unaff_EBX[1];
      return;
    }
                    /* WARNING: Subroutine does not return */
    __break();
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

