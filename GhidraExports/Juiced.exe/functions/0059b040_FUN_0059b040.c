// FUN_0059b040 at 0059b040

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0059b040(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined *puVar3;
  bool bVar4;
  
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2bc);
  }
  if (DAT_0079d870 == 0) {
    DAT_007a170c = 0;
    DAT_007a1704 = 1;
    _DAT_007a1710 = 0;
    _DAT_007a1700 = &PTR_FUN_006fc720;
    DAT_007a16fc = &DAT_007a1700;
    DAT_0079d870 = 1;
  }
  *param_1 = DAT_007a16fc;
  puVar3 = DAT_007a16fc;
  if (DAT_007a16fc != (undefined *)0x0) {
    puVar1 = (undefined4 *)(DAT_007a16fc + 8);
    if (*(int *)(DAT_007a16fc + 0xc) != 2) {
      thunk_FUN_01057370();
      EnterCriticalSection((LPCRITICAL_SECTION)*puVar1);
    }
    piVar2 = (int *)(puVar3 + 4);
    *piVar2 = *piVar2 + 1;
    if (*(int *)(puVar3 + 0xc) != 2) {
      thunk_FUN_01057370();
      LeaveCriticalSection((LPCRITICAL_SECTION)*puVar1);
    }
  }
  if (bVar4) {
    LeaveCriticalSection(DAT_0079d2bc);
  }
  return param_1;
}

