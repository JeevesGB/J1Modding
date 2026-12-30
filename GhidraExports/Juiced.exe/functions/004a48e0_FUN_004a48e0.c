// FUN_004a48e0 at 004a48e0

void FUN_004a48e0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBX;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  undefined4 uStack_18;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    uStack_18 = 0x4a4900;
    EnterCriticalSection(DAT_0079d2b8);
  }
  uStack_18 = 0x14;
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))();
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar8) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = thunk_FUN_01062890();
  }
  *(undefined4 *)(unaff_EBX + 0x88) = uVar3;
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar9 = 8;
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0xbc);
  if (iVar2 != 0) {
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = thunk_FUN_0106bc20();
    }
    FUN_00489890();
    iVar2 = *(int *)(unaff_EBX + 0x88);
    puVar1 = *(undefined4 **)(iVar2 + 4);
    if (puVar1 == *(undefined4 **)(iVar2 + 0xc)) {
      FUN_00596120(puVar1,&stack0xfffffff8,1,1);
    }
    else {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uVar3;
      }
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 4;
    }
    puVar1 = (undefined4 *)FUN_0059af90();
    bVar8 = DAT_0075e73c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x14,8);
    if (iVar2 != 0) {
      if (bVar8) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = thunk_FUN_01062890();
      }
      *(undefined4 *)(unaff_EBX + 0x8c) = uVar3;
      puVar1 = (undefined4 *)FUN_0059af90();
      bVar8 = DAT_0075e73c != 0;
      if (bVar8) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0xbc,8);
      if (iVar2 != 0) {
        if (bVar8) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar2 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = thunk_FUN_0106bc20();
        }
        FUN_00489890();
        iVar2 = *(int *)(unaff_EBX + 0x8c);
        puVar1 = *(undefined4 **)(iVar2 + 4);
        uStack_18 = uVar3;
        if (puVar1 == *(undefined4 **)(iVar2 + 0xc)) {
          FUN_00596120(puVar1,&uStack_18,1,1);
        }
        else {
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = uVar3;
          }
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 4;
        }
        if (DAT_0075e010 != 0) {
          iVar2 = DAT_007691b4 - DAT_007691b0 >> 0x1f;
          iVar4 = (DAT_007691b4 - DAT_007691b0) / 0x208 + iVar2;
          iVar6 = 0;
          uVar7 = 0;
          unaff_EBX = iVar9;
          if (iVar4 != iVar2) {
            iVar5 = 0;
            iVar9 = DAT_007691b0;
            if (iVar4 == iVar2) goto LAB_004a4b39;
            do {
              if ((*(int *)(iVar5 + iVar9) == -1) && (*(int *)(iVar5 + 4 + iVar9) == 0)) {
                FUN_004ea010();
                iVar6 = FUN_004ec6d0();
                iVar9 = DAT_007691b0;
              }
LAB_004a4b39:
              uVar7 = uVar7 + 1;
              iVar5 = iVar5 + 0x208;
            } while (uVar7 < (uint)((DAT_007691b4 - iVar9) / 0x208));
            if (iVar6 != 0) {
              (**(code **)(*DAT_0075e26c + 0x20))();
            }
          }
        }
        *(undefined4 *)(unaff_EBX + 0x90) = 1;
        *(undefined4 *)(unaff_EBX + 0xac) = 0;
        *(undefined4 *)(unaff_EBX + 0x94) = 0;
        *(undefined4 *)(unaff_EBX + 0x9c) = 0;
        return;
      }
                    /* WARNING: Subroutine does not return */
      __break();
    }
                    /* WARNING: Subroutine does not return */
    __break();
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

