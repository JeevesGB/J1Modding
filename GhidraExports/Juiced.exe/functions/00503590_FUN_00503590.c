// FUN_00503590 at 00503590

undefined4 FUN_00503590(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  iVar1 = FUN_00503540();
  if (iVar1 == 0) {
    return 0;
  }
  switch(*(undefined4 *)(iVar1 + 0x88)) {
  case 0:
  case 2:
    puVar3 = (undefined4 *)FUN_0059af90();
    bVar4 = DAT_0075e73c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar1 = (**(code **)(*(int *)*puVar3 + 4))(0x178,8);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar1 == 0) {
      *param_1 = 0;
    }
    else {
      iVar1 = FUN_0050ac40(param_1[0x1e]);
      *param_1 = iVar1;
    }
    break;
  case 1:
    puVar3 = (undefined4 *)FUN_0059af90();
    bVar4 = DAT_0075e73c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar1 = (**(code **)(*(int *)*puVar3 + 4))(0x178,8);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar1 == 0) {
      *param_1 = 0;
    }
    else {
      iVar1 = FUN_0050ac40(param_1[0x1e]);
      *param_1 = iVar1;
    }
    break;
  case 3:
    puVar3 = (undefined4 *)FUN_0059af90();
    bVar4 = DAT_0075e73c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar2 = (**(code **)(*(int *)*puVar3 + 4))(0x16c,8);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
LAB_0050397c:
      *param_1 = 0;
    }
    else {
      iVar1 = FUN_005085f0(iVar1);
      *param_1 = iVar1;
    }
    break;
  case 4:
    puVar3 = (undefined4 *)FUN_0059af90();
    bVar4 = DAT_0075e73c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar2 = (**(code **)(*(int *)*puVar3 + 4))(0x94,8);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      *param_1 = 0;
    }
    else {
      iVar1 = FUN_00505f90(iVar1);
      *param_1 = iVar1;
    }
    break;
  case 5:
    puVar3 = (undefined4 *)FUN_0059af90();
    bVar4 = DAT_0075e73c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar1 = (**(code **)(*(int *)*puVar3 + 4))(0xac,8);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar1 == 0) {
      *param_1 = 0;
    }
    else {
      iVar1 = FUN_00509690();
      *param_1 = iVar1;
    }
    break;
  case 6:
  case 8:
  case 0xc:
    goto switchD_005035bb_caseD_6;
  case 7:
    puVar3 = (undefined4 *)FUN_0059af90();
    bVar4 = DAT_0075e73c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar1 = (**(code **)(*(int *)*puVar3 + 4))(0x2e18,8);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar1 == 0) goto LAB_0050397c;
    iVar1 = FUN_00508390();
    *param_1 = iVar1;
    break;
  case 9:
    puVar3 = (undefined4 *)FUN_0059af90();
    bVar4 = DAT_0075e73c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar1 = (**(code **)(*(int *)*puVar3 + 4))(0x2e20,8);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar1 == 0) goto LAB_0050397c;
    iVar1 = FUN_0050b8d0();
    *param_1 = iVar1;
    break;
  case 10:
    puVar3 = (undefined4 *)FUN_0059af90();
    bVar4 = DAT_0075e73c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar1 = (**(code **)(*(int *)*puVar3 + 4))(0x2e24,8);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar1 == 0) goto LAB_0050397c;
    iVar1 = FUN_0050a300();
    *param_1 = iVar1;
    break;
  case 0xb:
    puVar3 = (undefined4 *)FUN_0059af90();
    bVar4 = DAT_0075e73c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar1 = (**(code **)(*(int *)*puVar3 + 4))(0x5ea0,8);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00509e70(iVar1);
    }
    *param_1 = iVar1;
    break;
  default:
    return 0;
  }
  FUN_004f30c0();
switchD_005035bb_caseD_6:
  *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
  return 1;
}

