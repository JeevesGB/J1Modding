// FUN_00502e00 at 00502e00

undefined4 * FUN_00502e00(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  iVar2 = DAT_0075e02c;
  iVar4 = DAT_007181d4;
  iVar6 = DAT_0075e02c + 1;
  bVar8 = DAT_0075e02c == DAT_007181d4;
  param_1[1] = 1;
  *param_1 = &PTR_FUN_006f605c;
  if (bVar8) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = iVar2;
  if (iVar2 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar7 = iVar2 + 2;
  param_1[5] = 0;
  if (iVar6 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = iVar6;
  if (iVar6 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar6 = iVar2 + 3;
  param_1[9] = 0;
  if (iVar7 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = iVar7;
  if (iVar7 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar7 = iVar2 + 4;
  param_1[0xd] = 0;
  if (iVar6 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = iVar6;
  if (iVar6 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar6 = iVar2 + 5;
  param_1[0x11] = 0;
  if (iVar7 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = iVar7;
  if (iVar7 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar7 = iVar2 + 6;
  param_1[0x15] = 0;
  if (iVar6 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = iVar6;
  if (iVar6 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar6 = iVar2 + 7;
  param_1[0x19] = 0;
  if (iVar7 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = iVar7;
  if (iVar7 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar2 + 8;
  param_1[0x1d] = 0;
  if (iVar6 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = iVar6;
  if (iVar6 != iVar4) {
    param_1[0x25] = 0;
    param_1[0x1e] = param_2;
    param_1[0x21] = 0;
    param_1[0x26] = 0;
    param_1[0x27] = 0;
    param_1[0x20] = 0;
    param_1[0x50] = 0;
    param_1[0x31] = 0;
    param_1[0x30] = 0;
    param_1[0x32] = 0x3f800000;
    param_1[0x33] = 0x3f800000;
    thunk_FUN_0106bb50(5);
    piVar1 = (int *)param_1[0x1b];
    if (piVar1 == (int *)param_1[0x1d]) {
      FUN_00596120(piVar1,&stack0x00000000,1,1);
    }
    else {
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)(param_1 + 0x12);
      }
      param_1[0x1b] = param_1[0x1b] + 4;
    }
    piVar1 = (int *)param_1[0x1b];
    if (piVar1 == (int *)param_1[0x1d]) {
      FUN_00596120(piVar1,&stack0x00000000,1,1);
    }
    else {
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)(param_1 + 0xe);
      }
      param_1[0x1b] = param_1[0x1b] + 4;
    }
    piVar1 = (int *)param_1[0x1b];
    if (piVar1 == (int *)param_1[0x1d]) {
      FUN_00596120(piVar1,&stack0x00000000,1,1);
    }
    else {
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)(param_1 + 10);
      }
      param_1[0x1b] = param_1[0x1b] + 4;
    }
    thunk_FUN_0106bb50(0x20);
    thunk_FUN_0106bb50(0x80);
    thunk_FUN_0106bb50(0x40);
    thunk_FUN_0106bb50(0x20);
    thunk_FUN_0106bb50(0x20);
    thunk_FUN_0106bb50(0x20);
    thunk_FUN_0106bb50(0x20);
    puVar3 = (undefined4 *)FUN_0059af90();
    bVar8 = DAT_0075e73c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar4 = (**(code **)(*(int *)*puVar3 + 4))(0x30,8);
    if (iVar4 != 0) {
      if (bVar8) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar4 == 0) {
        param_1[0x1f] = 0;
        return param_1;
      }
      uVar5 = FUN_005051b0(param_1);
      param_1[0x1f] = uVar5;
      return param_1;
    }
                    /* WARNING: Subroutine does not return */
    __break();
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

