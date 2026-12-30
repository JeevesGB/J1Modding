// FUN_0050fd00 at 0050fd00

undefined4 FUN_0050fd00(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    bVar5 = DAT_0075e73c != 0;
    if (bVar5) {
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x38));
    }
    iVar3 = FUN_0055a410(param_1 + 0x18);
    if (iVar3 != *(int *)(param_1 + 0x1c)) {
      piVar1 = *(int **)(iVar3 + 0x14);
      iVar2 = *(int *)(*piVar1 + 4);
      EnterCriticalSection(DAT_0079d2b0);
      piVar1 = (int *)((int)piVar1 + iVar2 + 4);
      *piVar1 = *piVar1 + 1;
      LeaveCriticalSection(DAT_0079d2b0);
      *param_3 = *(int *)(iVar3 + 0x14);
      if (bVar5) {
        LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x38));
      }
      return 1;
    }
    if (bVar5) {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x38));
    }
  }
  uVar4 = FUN_00510db0(param_1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc),
                       param_2,&param_2);
  if (param_2 == 0) {
    *param_3 = 0;
    return uVar4;
  }
  *param_3 = param_2 + 4;
  return uVar4;
}

