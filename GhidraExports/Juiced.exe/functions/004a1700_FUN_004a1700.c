// FUN_004a1700 at 004a1700

int * __thiscall FUN_004a1700(int *param_1,int param_2)

{
  void *_Src;
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  void *_Dst;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  
  *(undefined4 *)(param_2 + 0xa0) = 0;
  puVar5 = (undefined4 *)(param_2 + 8);
  iVar7 = 9;
  do {
    puVar2 = (undefined4 *)FUN_0059af90();
    bVar8 = DAT_0075e73c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    puVar2 = (undefined4 *)(**(code **)(*(int *)*puVar2 + 4))(0x348,8);
    if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 0;
    }
    *puVar5 = puVar2;
    puVar5 = puVar5 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  piVar6 = (int *)(param_2 + 0x44);
  iVar7 = 4;
  do {
    puVar5 = (undefined4 *)FUN_0059af90();
    bVar8 = DAT_0075e73c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar3 = (**(code **)(*(int *)*puVar5 + 4))(0xc4,8);
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    *piVar6 = iVar3;
    piVar6 = piVar6 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar7 = (**(code **)(*(int *)*puVar5 + 4))(0x198,8);
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar8) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  *param_1 = iVar7;
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar7 = (**(code **)(*(int *)*puVar5 + 4))(0x638,8);
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar8) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    *(undefined4 *)(iVar7 + 0x510) = 0;
    *(undefined4 *)(iVar7 + 8) = 0;
  }
  param_1[1] = iVar7;
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar7 = (**(code **)(*(int *)*puVar5 + 4))(0xf94,8);
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar8) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  param_1[0xb] = iVar7;
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar7 = (**(code **)(*(int *)*puVar5 + 4))(0x37c,8);
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar8) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_004b8390(iVar7);
  }
  param_1[0xc] = iVar7;
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar7 = (**(code **)(*(int *)*puVar5 + 4))(0x34,8);
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar8) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  param_1[0xd] = iVar7;
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar7 = (**(code **)(*(int *)*puVar5 + 4))(0x324,8);
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar8) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    *(undefined4 *)(iVar7 + 800) = 0;
  }
  param_1[0xe] = iVar7;
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar7 = (**(code **)(*(int *)*puVar5 + 4))(0x324,8);
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar8) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    *(undefined4 *)(iVar7 + 800) = 0;
  }
  param_1[0xf] = iVar7;
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar7 = (**(code **)(*(int *)*puVar5 + 4))(1,8);
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar8) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  param_1[0x10] = iVar7;
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar7 = (**(code **)(*(int *)*puVar5 + 4))(1,8);
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar8) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  param_1[0x15] = iVar7;
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar7 = (**(code **)(*(int *)*puVar5 + 4))(0x90,8);
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar8) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  param_1[0x16] = iVar7;
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  piVar6 = (int *)0xfa8;
  iVar7 = (**(code **)(*(int *)*puVar5 + 4))(0xfa8,8);
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar8) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = thunk_FUN_0105ea90(iVar7);
  }
  param_1[0x17] = iVar7;
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar7 = (**(code **)(*(int *)*puVar5 + 4))(0x460,8);
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar8) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = thunk_FUN_010595b0();
  }
  param_1[0x18] = iVar7;
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar5 = (undefined4 *)(**(code **)(*(int *)*puVar5 + 4))(8,8);
  if (puVar5 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar8) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    *puVar5 = 0;
    puVar5[1] = 0;
  }
  param_1[0x19] = (int)puVar5;
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  piVar4 = (int *)(**(code **)(*(int *)*puVar5 + 4))(0x24,8);
  if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar8) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  iVar7 = DAT_0075e02c;
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    bVar8 = DAT_0075e02c == DAT_007181d4;
    DAT_0075e02c = DAT_0075e02c + 1;
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[2] = iVar7;
    if (bVar8) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    piVar4[3] = 0;
    _Src = (void *)*piVar4;
    if ((uint)(-(int)_Src >> 2) < 3) {
      pvVar1 = (void *)piVar4[1];
      _Dst = (void *)FUN_004eea60(0xc);
      param_1 = piVar6;
      if (_Src != (void *)0x0) {
        if (pvVar1 != _Src) {
          _memmove(_Dst,_Src,(int)pvVar1 - (int)_Src);
        }
        param_1 = piVar6;
        if (*piVar4 != 0) {
          FUN_0059ade0();
          param_1 = piVar6;
        }
      }
      *piVar4 = (int)_Dst;
      piVar4[1] = (int)((int)_Dst + ((int)pvVar1 - (int)_Src >> 2) * 4);
      piVar4[3] = (int)_Dst + 0xc;
    }
    piVar4[6] = -1;
    piVar4[8] = 0;
    piVar4[5] = 0;
    piVar4[4] = 0;
  }
  param_1[0x1a] = (int)piVar4;
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar7 = (**(code **)(*(int *)*puVar5 + 4))(0x84,8);
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar8) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  param_1[0x1b] = iVar7;
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar7 = (**(code **)(*(int *)*puVar5 + 4))(0x4fb4,8);
  if (iVar7 != 0) {
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar7 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = FUN_004b41c0(iVar7);
    }
    param_1[0x1c] = iVar7;
    puVar5 = (undefined4 *)FUN_0059af90();
    bVar8 = DAT_0075e73c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar7 = (**(code **)(*(int *)*puVar5 + 4))(0x68,8);
    if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar7 == 0) {
      iVar7 = 0;
    }
    else {
      *(undefined4 *)(iVar7 + 0x38) = 0;
      *(undefined4 *)(iVar7 + 0x3c) = 0;
      *(undefined4 *)(iVar7 + 0x40) = 0;
      *(undefined4 *)(iVar7 + 0x44) = 0;
      *(undefined4 *)(iVar7 + 0x48) = 0;
      *(undefined4 *)(iVar7 + 0x4c) = 0;
      *(undefined4 *)(iVar7 + 0x50) = 0;
      *(undefined4 *)(iVar7 + 0x54) = 0;
      *(undefined4 *)(iVar7 + 0x58) = 0;
      *(undefined4 *)(iVar7 + 0x5c) = 0;
      *(undefined4 *)(iVar7 + 0x60) = 0;
      *(undefined4 *)(iVar7 + 0x14) = 0;
      *(undefined4 *)(iVar7 + 0x18) = 0;
      *(undefined4 *)(iVar7 + 0xc) = 0;
    }
    param_1[0x1d] = iVar7;
    puVar5 = (undefined4 *)FUN_0059af90();
    bVar8 = DAT_0075e73c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar7 = (**(code **)(*(int *)*puVar5 + 4))(0x74,8);
    if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    param_1[0x1e] = iVar7;
    puVar5 = (undefined4 *)FUN_0059af90();
    bVar8 = DAT_0075e73c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar7 = (**(code **)(*(int *)*puVar5 + 4))(0x70c,8);
    if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    param_1[0x1f] = iVar7;
    puVar5 = (undefined4 *)FUN_0059af90();
    bVar8 = DAT_0075e73c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar7 = (**(code **)(*(int *)*puVar5 + 4))(0x14,8);
    if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar7 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = thunk_FUN_01062890();
    }
    param_1[0x20] = iVar7;
    puVar5 = (undefined4 *)FUN_0059af90();
    bVar8 = DAT_0075e73c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar7 = (**(code **)(*(int *)*puVar5 + 4))(0x14,8);
    if (iVar7 != 0) {
      if (bVar8) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar7 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = thunk_FUN_01062890();
      }
      param_1[0x21] = iVar7;
      param_1[0x2a] = 0;
      param_1[0x24] = 0;
      param_1[0x25] = 0;
      param_1[0x27] = 0;
      param_1[0x2c] = 0;
      DAT_00727c20 = param_1;
      return param_1;
    }
                    /* WARNING: Subroutine does not return */
    __break();
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

