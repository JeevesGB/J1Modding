// FUN_0053da20 at 0053da20

void FUN_0053da20(void)

{
  int *piVar1;
  uint *puVar2;
  byte *pbVar3;
  undefined4 *in_EAX;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int unaff_EBX;
  bool bVar9;
  int *piStack_30;
  uint uVar10;
  int *piStack_28;
  uint uStack_24;
  
  uStack_24 = 4;
  piVar1 = (int *)(unaff_EBX + 8);
  piStack_28 = piVar1;
  (**(code **)*in_EAX)();
  if (*piVar1 == 0) {
    *(undefined4 *)(unaff_EBX + 0xc) = 0;
  }
  else {
    puVar4 = (undefined4 *)FUN_0059af90();
    iVar5 = *piVar1;
    if (DAT_0075e73c != 0) {
      piStack_30 = (int *)0x53da68;
      EnterCriticalSection(DAT_0079d2b8);
    }
    piStack_30 = (int *)(iVar5 * 0x18);
    iVar5 = (**(code **)(*(int *)*puVar4 + 4))();
    if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (puVar4 != (undefined4 *)0x0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    *(int *)(unaff_EBX + 0xc) = iVar5;
    (**(code **)*in_EAX)(iVar5,*piVar1 * 0x18);
  }
  uVar10 = 4;
  piStack_30 = (int *)(unaff_EBX + 0x10);
  (**(code **)*in_EAX)();
  iVar5 = *(int *)(unaff_EBX + 0x10);
  if (iVar5 == 0) {
    *(undefined4 *)(unaff_EBX + 0x14) = 0;
  }
  else {
    puVar4 = (undefined4 *)FUN_0059af90();
    if (DAT_0075e73c != 0) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar6 = (**(code **)(*(int *)*puVar4 + 4))(iVar5 << 4,8);
    if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (uStack_24 != 0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      FUN_00418260(iVar6,0x10,iVar5,&LAB_0050beb0);
    }
    *(int *)(unaff_EBX + 0x14) = iVar6;
    (**(code **)*in_EAX)(iVar6,*(int *)(unaff_EBX + 0x10) << 4);
  }
  puVar2 = (uint *)(unaff_EBX + 0x18);
  (**(code **)*in_EAX)(puVar2,4);
  uVar7 = *puVar2;
  if (uVar7 == 0) {
    *(undefined4 *)(unaff_EBX + 0x1c) = 0;
    *(undefined4 *)(unaff_EBX + 0x20) = 0;
  }
  else {
    puVar4 = (undefined4 *)FUN_0059af90();
    if (DAT_0075e73c != 0) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar5 = (**(code **)(*(int *)*puVar4 + 4))(uVar7 * 0x1c,8);
    if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (uStack_24 != 0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar5 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = iVar5;
      FUN_00418260(iVar5,0x1c,uVar7,&LAB_0050beb0);
      iVar5 = iVar6;
    }
    *(int *)(unaff_EBX + 0x1c) = iVar6;
    (**(code **)*in_EAX)(iVar6,*puVar2 * 0x1c);
    puVar4 = (undefined4 *)FUN_0059af90();
    bVar9 = DAT_0075e73c != 0;
    uVar7 = *puVar2;
    if (bVar9) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    uVar10 = (uint)bVar9;
    iVar6 = (**(code **)(*(int *)*puVar4 + 4))(uVar7,8);
    if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (iVar5 != 0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    *(int *)(unaff_EBX + 0x20) = iVar6;
    (**(code **)*in_EAX)(iVar6,*puVar2);
    uVar7 = 0;
    if (*puVar2 != 0) {
      do {
        pbVar3 = (byte *)(*(int *)(unaff_EBX + 0x20) + uVar7);
        *pbVar3 = *pbVar3 & 0x7f;
        uVar7 = uVar7 + 1;
      } while (uVar7 < *puVar2);
    }
    iVar5 = 3 - (*puVar2 - 1 & 3);
    if (iVar5 != 0) {
      (**(code **)*in_EAX)(&piStack_28,iVar5);
    }
  }
  iVar5 = 4;
  puVar2 = (uint *)(unaff_EBX + 0x24);
  (**(code **)*in_EAX)(puVar2);
  uVar7 = *puVar2;
  if (uVar7 == 0) {
    *(undefined4 *)(unaff_EBX + 0x28) = 0;
    *(undefined4 *)(unaff_EBX + 0x2c) = 0;
  }
  else {
    puVar4 = (undefined4 *)FUN_0059af90();
    bVar9 = DAT_0075e73c != 0;
    if (bVar9) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    uStack_24 = (uint)bVar9;
    iVar6 = (**(code **)(*(int *)*puVar4 + 4))(uVar7 << 5,8);
    if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (uVar10 != 0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    *(int *)(unaff_EBX + 0x28) = iVar6;
    (**(code **)*in_EAX)(iVar6,*puVar2 << 5);
    puVar4 = (undefined4 *)FUN_0059af90();
    uVar10 = *puVar2;
    if (DAT_0075e73c != 0) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar6 = (**(code **)(*(int *)*puVar4 + 4))(uVar10,8);
    if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (iVar5 != 0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    *(int *)(unaff_EBX + 0x2c) = iVar6;
    (**(code **)*in_EAX)(iVar6,*puVar2);
    uVar10 = 0;
    if (*puVar2 != 0) {
      do {
        pbVar3 = (byte *)(*(int *)(unaff_EBX + 0x2c) + uVar10);
        *pbVar3 = *pbVar3 & 0x7f;
        uVar10 = uVar10 + 1;
      } while (uVar10 < *puVar2);
    }
    iVar5 = 3 - (*puVar2 - 1 & 3);
    if (iVar5 != 0) {
      (**(code **)*in_EAX)(&piStack_30,iVar5);
    }
  }
  puVar4 = (undefined4 *)FUN_0059af90();
  bVar9 = DAT_0075e73c != 0;
  if (bVar9) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar5 = (**(code **)(*(int *)*puVar4 + 4))(0x60,8);
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar9) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar5 == 0) {
    *(undefined4 *)(unaff_EBX + 0x30) = 0;
    return;
  }
  uVar8 = FUN_0053f690();
  *(undefined4 *)(unaff_EBX + 0x30) = uVar8;
  return;
}

