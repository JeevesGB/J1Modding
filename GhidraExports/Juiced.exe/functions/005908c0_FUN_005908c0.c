// FUN_005908c0 at 005908c0

undefined4 __thiscall FUN_005908c0(int param_1,undefined4 param_2)

{
  uint uVar1;
  bool bVar2;
  
  bVar2 = DAT_0075e73c != 0;
  if (bVar2) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x30));
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    if (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2 != 0) {
      uVar1 = 0;
      do {
        FUN_005902b0();
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2));
    }
    uVar1 = 0;
    if (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2 != 0) {
      do {
        FUN_00590350(param_2);
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)(*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2));
    }
    if (bVar2) {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x30));
    }
    return 1;
  }
  if (bVar2) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x30));
  }
  return 0;
}

