// FUN_005369c0 at 005369c0

undefined4 * __thiscall FUN_005369c0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_EBX;
  int unaff_ESI;
  bool bVar6;
  
  iVar1 = DAT_0075e02c;
  iVar5 = DAT_007181d4;
  iVar2 = DAT_0075e02c + 1;
  bVar6 = DAT_0075e02c == DAT_007181d4;
  param_1[1] = 1;
  *param_1 = &PTR_FUN_006f8c48;
  if (bVar6) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = iVar1;
  if (iVar1 == iVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar3 = iVar1 + 2;
  param_1[0x10] = 0;
  if (iVar2 == iVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = iVar2;
  if (iVar2 == iVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar2 = iVar1 + 3;
  param_1[0x14] = 0;
  if (iVar3 == iVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = iVar3;
  if (iVar3 == iVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar1 + 4;
  param_1[0x18] = 0;
  if (iVar2 == iVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = iVar2;
  if (iVar2 != iVar5) {
    param_1[0x2c] = 0;
    param_1[2] = param_2;
    param_2 = (int *)(*(int *)(*param_2 + 4) + 4 + (int)param_2);
    *param_2 = *param_2 + 1;
    param_1[0x32] = in_EAX;
    *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + 1;
    param_1[6] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[8] = 0;
    param_1[0xc] = 0;
    param_1[3] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    param_1[0x1c] = 0;
    param_1[0x19] = 0;
    iVar5 = *(int *)(in_EAX + 0xa4);
    param_1[0x1e] = 1;
    param_1[0x1f] = 1;
    param_1[0x20] = 1;
    param_1[0x28] = 0;
    param_1[0x2d] = 0;
    param_1[0x1d] = (uint)(iVar5 != 0);
    puVar4 = (undefined4 *)FUN_0059af90();
    iVar5 = *(int *)(param_1[0x32] + 0xa0);
    if (DAT_0075e73c != 0) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar5 = (**(code **)(*(int *)*puVar4 + 4))(iVar5 * 4,8);
    if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (unaff_EBX != 0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    param_1[0x2e] = iVar5;
    puVar4 = (undefined4 *)FUN_0059af90();
    iVar5 = *(int *)(param_1[0x32] + 0xa0);
    if (DAT_0075e73c != 0) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar5 = (**(code **)(*(int *)*puVar4 + 4))(iVar5 * 4,8);
    if (iVar5 != 0) {
      if (unaff_ESI != 0) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      param_1[0x2f] = iVar5;
      param_1[0x31] = 0;
      param_1[0x30] = 0;
      FUN_00536bd0();
      return param_1;
    }
                    /* WARNING: Subroutine does not return */
    __break();
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

