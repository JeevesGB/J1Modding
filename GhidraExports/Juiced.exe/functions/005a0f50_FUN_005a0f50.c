// FUN_005a0f50 at 005a0f50

void __thiscall FUN_005a0f50(uint param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = DAT_0075e794;
  while( true ) {
    if (iVar2 == 0) {
      *param_2 = 0;
      return;
    }
    if ((*(uint *)(iVar2 + 0x14) <= param_1) &&
       (param_1 < *(int *)(iVar2 + 0x1c) + *(uint *)(iVar2 + 0x14))) break;
    iVar2 = *(int *)(iVar2 + 0x20);
  }
  puVar1 = (undefined4 *)(iVar2 + 8);
  if (*(int *)(iVar2 + 0xc) != 2) {
    if (*(int *)(iVar2 + 0xc) == 0) {
      *(undefined4 *)(iVar2 + 0xc) = 2;
      FUN_0059ac60();
      InitializeCriticalSection((LPCRITICAL_SECTION)*puVar1);
      *(undefined4 *)(iVar2 + 0xc) = 1;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)*puVar1);
  }
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  if (*(int *)(iVar2 + 0xc) != 2) {
    if (*(int *)(iVar2 + 0xc) == 0) {
      *(undefined4 *)(iVar2 + 0xc) = 2;
      FUN_0059ac60();
      InitializeCriticalSection((LPCRITICAL_SECTION)*puVar1);
      *(undefined4 *)(iVar2 + 0xc) = 1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)*puVar1);
  }
  *param_2 = iVar2;
  return;
}

