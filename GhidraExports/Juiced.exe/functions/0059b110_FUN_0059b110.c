// FUN_0059b110 at 0059b110

int * FUN_0059b110(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2bc);
  }
  piVar3 = (int *)FUN_005a5c70();
  iVar2 = *piVar3;
  *param_1 = iVar2;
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
  if (bVar4) {
    LeaveCriticalSection(DAT_0079d2bc);
  }
  return param_1;
}

