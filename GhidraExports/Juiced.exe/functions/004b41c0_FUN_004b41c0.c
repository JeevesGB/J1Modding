// FUN_004b41c0 at 004b41c0

int FUN_004b41c0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_ESI;
  bool bVar4;
  
  puVar1 = (undefined4 *)(param_1 + 0x48);
  iVar3 = 0x9f;
  do {
    puVar1[-2] = 0xffffffff;
    puVar1[-1] = 0xff000000;
    *puVar1 = 0xffffffff;
    puVar1[1] = 0x3f000000;
    puVar1[2] = 0x3dcccccd;
    puVar1 = puVar1 + 0x10;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = (undefined4 *)(param_1 + 0x2820);
  iVar3 = 0x9f;
  do {
    puVar1[-2] = 0xffffffff;
    puVar1[-1] = 0xff000000;
    *puVar1 = 0xffffffff;
    puVar1[1] = 0x3f000000;
    puVar1[2] = 0x3dcccccd;
    puVar1 = puVar1 + 0x10;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar1 + 4))(0x14,8);
  if (iVar3 != 0) {
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = thunk_FUN_01062890();
    }
    *(undefined4 *)(unaff_EBX + 0x27e8) = uVar2;
    puVar1 = (undefined4 *)FUN_0059af90();
    bVar4 = DAT_0075e73c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar3 = (**(code **)(*(int *)*puVar1 + 4))(0x14,8);
    if (iVar3 != 0) {
      if (bVar4) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = thunk_FUN_01062890();
      }
      *(undefined4 *)(unaff_ESI + 0x4fb0) = uVar2;
      *(undefined4 *)(unaff_ESI + 0x27e0) = 0;
      *(undefined4 *)(unaff_ESI + 0x10) = 0;
      *(undefined4 *)(unaff_ESI + 0xc) = 0;
      return unaff_ESI;
    }
                    /* WARNING: Subroutine does not return */
    __break();
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

