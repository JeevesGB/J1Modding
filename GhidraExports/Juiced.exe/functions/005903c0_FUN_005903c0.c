// FUN_005903c0 at 005903c0

void FUN_005903c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  int local_c [2];
  uint local_4;
  
  uVar4 = 0;
  bVar5 = DAT_0075e73c != 0;
  if (bVar5) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x30));
  }
  local_4 = (uint)bVar5;
  if (param_3 == 0) {
    if (local_4 == 0) {
      return;
    }
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x30));
    return;
  }
  piVar3 = (int *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2 != 0) {
    do {
      iVar1 = FUN_005cbe06(param_2,**(undefined4 **)(*piVar3 + uVar4 * 4));
      if (iVar1 == 0) break;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(param_1 + 0x14) - *piVar3 >> 2));
  }
  if (uVar4 == *(int *)(param_1 + 0x14) - *piVar3 >> 2) {
    puVar2 = (undefined4 *)FUN_0059b040(local_c);
    bVar5 = DAT_0075e73c != 0;
    if (bVar5) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar1 = (**(code **)(*(int *)*puVar2 + 4))(0x18,8);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar5) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_005901d0(param_2);
    }
    param_2 = iVar1;
    if (local_c[0] != 0) {
      FUN_00401420();
    }
    piVar3 = *(int **)(param_1 + 0x14);
    if (piVar3 == *(int **)(param_1 + 0x1c)) {
      FUN_00596120(piVar3,&param_2,1,1);
    }
    else {
      if (piVar3 != (int *)0x0) {
        *piVar3 = iVar1;
      }
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 4;
    }
    piVar3 = *(int **)(iVar1 + 8);
    if (piVar3 != *(int **)(iVar1 + 0x10)) {
      if (piVar3 != (int *)0x0) {
        *piVar3 = param_3;
      }
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 4;
      goto LAB_00590540;
    }
  }
  else {
    iVar1 = *(int *)(*piVar3 + uVar4 * 4);
    piVar3 = *(int **)(iVar1 + 8);
    if (piVar3 != *(int **)(iVar1 + 0x10)) {
      if (piVar3 != (int *)0x0) {
        *piVar3 = param_3;
      }
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 4;
      goto LAB_00590540;
    }
  }
  FUN_00596120(piVar3,&param_3,1,1);
LAB_00590540:
  if (local_4 != 0) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x30));
  }
  return;
}

