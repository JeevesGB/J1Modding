// FUN_0050fc10 at 0050fc10

undefined4 FUN_0050fc10(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_ESI;
  bool bVar3;
  
  if (*(int *)(unaff_ESI + 0x14) != 0) {
    bVar3 = DAT_0075e73c != 0;
    if (bVar3) {
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x38));
    }
    iVar1 = FUN_0055a410(unaff_ESI + 0x18);
    if (iVar1 != *(int *)(unaff_ESI + 0x1c)) {
      EnterCriticalSection(DAT_0079d2b0);
      if (*(int *)(*(int *)(**(int **)(iVar1 + 0x14) + 4) + 4 + (int)*(int **)(iVar1 + 0x14)) != 0)
      {
        thunk_FUN_0105ae90();
        *param_2 = *(int *)(iVar1 + 0x14);
        LeaveCriticalSection(DAT_0079d2b0);
        if (bVar3) {
          LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x38));
        }
        return 1;
      }
      LeaveCriticalSection(DAT_0079d2b0);
    }
    if (bVar3) {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x38));
    }
  }
  uVar2 = FUN_005108a0(unaff_ESI,*(undefined4 *)(unaff_ESI + 0x10),*(undefined4 *)(unaff_ESI + 8),
                       param_1,&param_1);
  if (param_1 == 0) {
    *param_2 = 0;
    return uVar2;
  }
  *param_2 = param_1 + 4;
  return uVar2;
}

