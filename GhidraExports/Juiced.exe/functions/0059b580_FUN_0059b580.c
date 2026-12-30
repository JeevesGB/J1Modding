// FUN_0059b580 at 0059b580

bool FUN_0059b580(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_0059b4c0();
  iVar2 = *piVar3;
  if (iVar2 != 0) {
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
  }
  if (iVar2 != 0) {
    FUN_00401420();
  }
  return iVar2 != 0;
}

