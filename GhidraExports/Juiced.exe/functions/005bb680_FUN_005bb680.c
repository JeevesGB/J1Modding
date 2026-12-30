// FUN_005bb680 at 005bb680

undefined4 FUN_005bb680(uint param_1)

{
  int *in_EAX;
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  
  iVar3 = DAT_0075e86c;
  if (DAT_0075e86c != 0) {
    *(int *)(DAT_0075e86c + 4) = *(int *)(DAT_0075e86c + 4) + 1;
    *in_EAX = iVar3;
    return 1;
  }
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar7 = DAT_0075e73c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar2 = (uint *)(**(code **)(*(int *)*puVar1 + 4))(4,8);
  if (puVar2 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar7) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar2 == (uint *)0x0) {
    DAT_0075e870 = (uint *)0x0;
  }
  else {
    *puVar2 = param_1;
    DAT_0075e870 = puVar2;
  }
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar7 = DAT_0075e73c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar1 + 4))(0xa0,8);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar7) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar3 == 0) {
    DAT_0075e86c = 0;
  }
  else {
    DAT_0075e86c = FUN_005bb5f0();
  }
  *in_EAX = DAT_0075e86c;
  uVar4 = FUN_0059af90();
  DAT_0075e874 = (undefined4 *)FUN_0059ad80(param_1 << 8,8,uVar4);
  puVar1 = DAT_0075e874;
  for (uVar6 = (param_1 << 8) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)puVar1 = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar7 = DAT_0075e73c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar1 + 4))(param_1 * 4,8);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar7) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  uVar6 = 0;
  DAT_0075e880 = param_1;
  DAT_0075e878 = iVar3;
  if (param_1 != 0) {
    do {
      *(uint *)(iVar3 + uVar6 * 4) = uVar6;
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_1);
  }
  DAT_0075e87c = param_1 - 1;
  uVar4 = FUN_005c0390();
  *(undefined4 *)(*in_EAX + 0x34) = uVar4;
  FUN_005a21c0();
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar7 = DAT_0075e73c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  piVar5 = (int *)(**(code **)(*(int *)*puVar1 + 4))(4,8);
  if (piVar5 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar7) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    *piVar5 = 0;
    iVar3 = FUN_005bcf10();
    *(int *)iVar3 = iVar3;
    *(int *)(iVar3 + 4) = iVar3;
    *piVar5 = iVar3;
  }
  *(int **)(DAT_0075e86c + 0x50) = piVar5;
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar7 = DAT_0075e73c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  piVar5 = (int *)(**(code **)(*(int *)*puVar1 + 4))(4,8);
  if (piVar5 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar7) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    *piVar5 = 0;
    iVar3 = FUN_005bcf10();
    *(int *)iVar3 = iVar3;
    *(int *)(iVar3 + 4) = iVar3;
    *piVar5 = iVar3;
  }
  *(int **)(DAT_0075e86c + 0x54) = piVar5;
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar7 = DAT_0075e73c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  piVar5 = (int *)(**(code **)(*(int *)*puVar1 + 4))(4,8);
  if (piVar5 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar7) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    *piVar5 = 0;
    iVar3 = FUN_005bcf10();
    *(int *)iVar3 = iVar3;
    *(int *)(iVar3 + 4) = iVar3;
    *piVar5 = iVar3;
  }
  *(int **)(DAT_0075e86c + 0x58) = piVar5;
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar7 = DAT_0075e73c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  piVar5 = (int *)(**(code **)(*(int *)*puVar1 + 4))(4,8);
  if (piVar5 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar7) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    *piVar5 = 0;
    iVar3 = FUN_005bcf10();
    *(int *)iVar3 = iVar3;
    *(int *)(iVar3 + 4) = iVar3;
    *piVar5 = iVar3;
  }
  *(int **)(DAT_0075e86c + 0x5c) = piVar5;
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar7 = DAT_0075e73c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  piVar5 = (int *)(**(code **)(*(int *)*puVar1 + 4))(4,8);
  if (piVar5 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar7) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    *piVar5 = 0;
    iVar3 = FUN_005bcf10();
    *(int *)iVar3 = iVar3;
    *(int *)(iVar3 + 4) = iVar3;
    *piVar5 = iVar3;
  }
  *(int **)(DAT_0075e86c + 0x60) = piVar5;
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar7 = DAT_0075e73c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  piVar5 = (int *)(**(code **)(*(int *)*puVar1 + 4))(4,8);
  if (piVar5 != (int *)0x0) {
    if (bVar7) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      *piVar5 = 0;
      iVar3 = FUN_005bcf10();
      *(int *)iVar3 = iVar3;
      *(int *)(iVar3 + 4) = iVar3;
      *piVar5 = iVar3;
    }
    iVar3 = DAT_0075e86c;
    *(int **)(DAT_0075e86c + 100) = piVar5;
    *(undefined4 *)(iVar3 + 0xc) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x10) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x18) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x20) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x24) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x28) = 0x3f800000;
    thunk_FUN_0106bb50(param_1);
    thunk_FUN_0106bb50(param_1);
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

