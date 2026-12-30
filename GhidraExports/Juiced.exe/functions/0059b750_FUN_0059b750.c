// FUN_0059b750 at 0059b750

void FUN_0059b750(void)

{
  int iVar1;
  int *in_EAX;
  int *unaff_EBX;
  
  iVar1 = *in_EAX;
  *unaff_EBX = iVar1;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) != 2) {
      thunk_FUN_01057370();
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + 8));
    }
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    if (*(int *)(iVar1 + 0xc) != 2) {
      thunk_FUN_01057370();
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + 8));
    }
    return;
  }
  return;
}

