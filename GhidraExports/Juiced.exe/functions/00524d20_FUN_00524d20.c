// FUN_00524d20 at 00524d20

undefined4 __thiscall FUN_00524d20(int param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = DAT_0075e73c != 0;
  if (bVar2) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 8));
  }
  if (*param_2 == 0) {
    if ((*(int *)(param_1 + 0x3c) != 0) &&
       (iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x38) + 8) + 0x14), *param_2 = iVar1,
       iVar1 != 0)) {
      thunk_FUN_0105ae90();
      if (bVar2) {
        LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 8));
      }
      return 1;
    }
    if (bVar2) {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 8));
      return 0;
    }
  }
  else {
    iVar1 = FUN_0055a410(param_1 + 0x34);
    if (iVar1 == *(int *)(param_1 + 0x38)) {
      thunk_FUN_00419ca3();
    }
    else {
      FUN_00524f20();
      thunk_FUN_00419ca3();
      if (iVar1 != *(int *)(param_1 + 0x38)) {
        EnterCriticalSection(DAT_0079d2b0);
        iVar1 = *(int *)(iVar1 + 0x14);
        if (*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1) != 0) {
          *param_2 = iVar1;
          thunk_FUN_0105ae90();
          LeaveCriticalSection(DAT_0079d2b0);
          if (bVar2) {
            LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 8));
          }
          return 1;
        }
        *param_2 = 0;
        LeaveCriticalSection(DAT_0079d2b0);
        if (!bVar2) {
          return 0;
        }
        LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 8));
        return 0;
      }
    }
    *param_2 = 0;
    if (bVar2) {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 8));
      return 0;
    }
  }
  return 0;
}

