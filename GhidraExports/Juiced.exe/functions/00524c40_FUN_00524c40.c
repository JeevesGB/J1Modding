// FUN_00524c40 at 00524c40

undefined4 __thiscall FUN_00524c40(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  bool bVar2;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    bVar2 = DAT_0075e73c != 0;
    if (bVar2) {
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 8));
    }
    iVar1 = FUN_0055a410(param_1 + 0x34);
    if (iVar1 != *(int *)(param_1 + 0x38)) {
      EnterCriticalSection(DAT_0079d2b0);
      if (*(int *)(*(int *)(*(int *)(*(int *)(iVar1 + 0x14) + 4) + 4) + 8 + *(int *)(iVar1 + 0x14))
          != 0) {
        thunk_FUN_0105ae90();
        *param_3 = *(undefined4 *)(iVar1 + 0x14);
        LeaveCriticalSection(DAT_0079d2b0);
        if (bVar2) {
          LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 8));
        }
        return 1;
      }
      LeaveCriticalSection(DAT_0079d2b0);
    }
    if (bVar2) {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 8));
    }
  }
  return 0;
}

