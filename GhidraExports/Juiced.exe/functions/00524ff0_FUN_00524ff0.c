// FUN_00524ff0 at 00524ff0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00524ff0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  bool bVar3;
  
  if (param_1 != 0) {
    unaff_ESI[1] = &DAT_006f7638;
    unaff_ESI[4] = &PTR_FUN_006ee1bc;
    unaff_ESI[5] = 1;
  }
  *unaff_ESI = &PTR_LAB_006f74ec;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f764c;
  *unaff_ESI = &PTR_LAB_006f7644;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f7640;
  _DAT_0075e15c = 0;
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 4))(0xf4,8);
  if (puVar1 != (undefined4 *)0x0) {
    if (bVar3) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    unaff_ESI[2] = puVar1;
    for (iVar2 = 0x3d; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    }
    puVar1 = (undefined4 *)FUN_0059af90();
    bVar3 = DAT_0075e73c != 0;
    if (bVar3) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 4))(0xf4,8);
    if (puVar1 != (undefined4 *)0x0) {
      if (bVar3) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      unaff_ESI[3] = puVar1;
      for (iVar2 = 0x3d; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar1 = 0;
        puVar1 = puVar1 + 1;
      }
      DAT_0075e154 = unaff_ESI;
      return;
    }
                    /* WARNING: Subroutine does not return */
    __break();
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

