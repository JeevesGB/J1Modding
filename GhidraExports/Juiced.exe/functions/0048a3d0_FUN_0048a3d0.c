// FUN_0048a3d0 at 0048a3d0

void FUN_0048a3d0(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  
  *param_1 = &PTR_FUN_006f2bbc;
  FUN_0048a360();
  piVar6 = (int *)param_1[2];
  if (piVar6 != (int *)0x0) {
    iVar7 = *(int *)(*piVar6 + 4);
    piVar1 = (int *)(iVar7 + 4 + (int)piVar6);
    *piVar1 = *piVar1 + -1;
    puVar5 = (undefined4 *)(iVar7 + (int)piVar6);
    uVar2 = puVar5[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar5)(0);
      }
      else {
        (**(code **)*puVar5)(1);
      }
    }
  }
  piVar6 = (int *)param_1[3];
  if (piVar6 != (int *)0x0) {
    iVar7 = *(int *)(*piVar6 + 4);
    piVar1 = (int *)(iVar7 + 4 + (int)piVar6);
    *piVar1 = *piVar1 + -1;
    puVar5 = (undefined4 *)(iVar7 + (int)piVar6);
    uVar2 = puVar5[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar5)(0);
      }
      else {
        (**(code **)*puVar5)(1);
      }
    }
  }
  if (param_1[8] != 0) {
    thunk_FUN_00419ca3();
    param_1[8] = 0;
  }
  if (param_1[9] != 0) {
    thunk_FUN_00419ca3();
    param_1[9] = 0;
  }
  if (param_1[10] != 0) {
    thunk_FUN_00419ca3();
    param_1[10] = 0;
  }
  if (param_1[0xb] != 0) {
    thunk_FUN_00419ca3();
    param_1[0xb] = 0;
  }
  piVar6 = param_1 + 4;
  iVar7 = 4;
  do {
    iVar3 = *piVar6;
    if (iVar3 != 0) {
      iVar4 = *(int *)(*(int *)(iVar3 + 4) + 4);
      piVar1 = (int *)(iVar4 + 8 + iVar3);
      *piVar1 = *piVar1 + -1;
      puVar5 = (undefined4 *)(iVar4 + 4 + iVar3);
      uVar2 = puVar5[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar5)(0);
        }
        else {
          (**(code **)*puVar5)(1);
        }
      }
      *piVar6 = 0;
    }
    piVar6 = piVar6 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  piVar6 = param_1 + 0xc;
  iVar7 = 0xb;
  do {
    iVar3 = *piVar6;
    if (iVar3 != 0) {
      iVar4 = *(int *)(*(int *)(iVar3 + 4) + 4);
      piVar1 = (int *)(iVar4 + 8 + iVar3);
      *piVar1 = *piVar1 + -1;
      puVar5 = (undefined4 *)(iVar4 + 4 + iVar3);
      uVar2 = puVar5[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar5)(0);
        }
        else {
          (**(code **)*puVar5)(1);
        }
      }
      *piVar6 = 0;
    }
    piVar6 = piVar6 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  puVar5 = (undefined4 *)(*(int *)(*(int *)(param_1[0x3b] + 4) + 4) + 4 + param_1[0x3b]);
  EnterCriticalSection(DAT_0079d2b0);
  puVar5[1] = puVar5[1] + -1;
  if (((puVar5[1] & 0xfffffff) == 0) || ((puVar5[1] & 0x40000000) != 0)) {
    LeaveCriticalSection(DAT_0079d2b0);
    if ((*(byte *)((int)puVar5 + 7) & 0x80) == 0) {
      (**(code **)*puVar5)(1);
    }
    else {
      (**(code **)*puVar5)(0);
    }
  }
  else {
    LeaveCriticalSection(DAT_0079d2b0);
  }
  iVar7 = param_1[0x3d];
  if (iVar7 != 0) {
    puVar5 = (undefined4 *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 4 + iVar7);
    EnterCriticalSection(DAT_0079d2b0);
    puVar5[1] = puVar5[1] + -1;
    if (((puVar5[1] & 0xfffffff) == 0) || ((puVar5[1] & 0x40000000) != 0)) {
      LeaveCriticalSection(DAT_0079d2b0);
      if ((*(byte *)((int)puVar5 + 7) & 0x80) == 0) {
        (**(code **)*puVar5)(1);
      }
      else {
        (**(code **)*puVar5)(0);
      }
    }
    else {
      LeaveCriticalSection(DAT_0079d2b0);
    }
  }
  iVar7 = param_1[0x3c];
  if (iVar7 != 0) {
    puVar5 = (undefined4 *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 4 + iVar7);
    EnterCriticalSection(DAT_0079d2b0);
    puVar5[1] = puVar5[1] + -1;
    if (((puVar5[1] & 0xfffffff) == 0) || ((puVar5[1] & 0x40000000) != 0)) {
      LeaveCriticalSection(DAT_0079d2b0);
      if ((*(byte *)((int)puVar5 + 7) & 0x80) == 0) {
        (**(code **)*puVar5)(1);
      }
      else {
        (**(code **)*puVar5)(0);
      }
    }
    else {
      LeaveCriticalSection(DAT_0079d2b0);
    }
    param_1[0x3c] = 0;
  }
  iVar7 = param_1[0x4c];
  if (iVar7 != 0) {
    puVar5 = (undefined4 *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 4 + iVar7);
    EnterCriticalSection(DAT_0079d2b0);
    puVar5[1] = puVar5[1] + -1;
    if (((puVar5[1] & 0xfffffff) == 0) || ((puVar5[1] & 0x40000000) != 0)) {
      LeaveCriticalSection(DAT_0079d2b0);
      if ((*(byte *)((int)puVar5 + 7) & 0x80) == 0) {
        (**(code **)*puVar5)(1);
      }
      else {
        (**(code **)*puVar5)(0);
      }
    }
    else {
      LeaveCriticalSection(DAT_0079d2b0);
    }
    param_1[0x4c] = 0;
  }
  piVar6 = param_1 + 0x47;
  iVar7 = 5;
  do {
    iVar3 = *piVar6;
    if (iVar3 != 0) {
      puVar5 = (undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      EnterCriticalSection(DAT_0079d2b0);
      puVar5[1] = puVar5[1] + -1;
      if (((puVar5[1] & 0xfffffff) == 0) || ((puVar5[1] & 0x40000000) != 0)) {
        LeaveCriticalSection(DAT_0079d2b0);
        if ((*(byte *)((int)puVar5 + 7) & 0x80) == 0) {
          (**(code **)*puVar5)(1);
        }
        else {
          (**(code **)*puVar5)(0);
        }
      }
      else {
        LeaveCriticalSection(DAT_0079d2b0);
      }
      *piVar6 = 0;
    }
    piVar6 = piVar6 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  piVar6 = param_1 + 0x3e;
  iVar7 = 9;
  do {
    iVar3 = *piVar6;
    if (iVar3 != 0) {
      puVar5 = (undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      EnterCriticalSection(DAT_0079d2b0);
      puVar5[1] = puVar5[1] + -1;
      if (((puVar5[1] & 0xfffffff) == 0) || ((puVar5[1] & 0x40000000) != 0)) {
        LeaveCriticalSection(DAT_0079d2b0);
        if ((*(byte *)((int)puVar5 + 7) & 0x80) == 0) {
          (**(code **)*puVar5)(1);
        }
        else {
          (**(code **)*puVar5)(0);
        }
      }
      else {
        LeaveCriticalSection(DAT_0079d2b0);
      }
    }
    *piVar6 = 0;
    piVar6 = piVar6 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  if ((param_1[0x23] != 0) && (param_1[0x5d] == 0)) {
    SetEvent((HANDLE)**(undefined4 **)(param_1[0x23] + 0xb8));
  }
  *param_1 = &PTR_FUN_006ee1bc;
  return;
}

