// FUN_005281a0 at 005281a0

undefined4 __thiscall FUN_005281a0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (DAT_0075e14c == param_1) {
    DAT_0075e14c = 0;
  }
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x20) != 0) {
      thunk_FUN_00419ca3();
    }
    *(int **)(param_1 + 0x20) = param_3;
    if (param_3 != (int *)0x0) {
      iVar1 = *(int *)(*param_3 + 4);
      EnterCriticalSection(DAT_0079d2b0);
      param_3 = (int *)((int)param_3 + iVar1 + 4);
      *param_3 = *param_3 + 1;
      LeaveCriticalSection(DAT_0079d2b0);
    }
  }
  else {
    if (param_2 != 1) {
      return 0;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      thunk_FUN_00419ca3();
    }
    *(int **)(param_1 + 0x24) = param_3;
    if (param_3 != (int *)0x0) {
      iVar1 = *(int *)(*param_3 + 4);
      EnterCriticalSection(DAT_0079d2b0);
      param_3 = (int *)((int)param_3 + iVar1 + 4);
      *param_3 = *param_3 + 1;
      LeaveCriticalSection(DAT_0079d2b0);
      return 1;
    }
  }
  return 1;
}

