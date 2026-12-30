// FUN_0059aef0 at 0059aef0

int * __thiscall FUN_0059aef0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 in_EAX;
  int *piVar3;
  
  piVar3 = (int *)FUN_005a1000(in_EAX);
  iVar2 = *piVar3;
  *param_2 = iVar2;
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
  if (param_1 != 0) {
    FUN_00401420();
  }
  return param_2;
}

