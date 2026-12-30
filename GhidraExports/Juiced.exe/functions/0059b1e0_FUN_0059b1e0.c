// FUN_0059b1e0 at 0059b1e0

void FUN_0059b1e0(int param_1)

{
  int *piVar1;
  bool bVar2;
  
  bVar2 = DAT_0075e73c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_0079d2bc);
  }
  piVar1 = (int *)FUN_005a5c70();
  piVar1 = (int *)*piVar1;
  piVar1[6] = param_1;
  (**(code **)(*piVar1 + 0x10))();
  if (!bVar2) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0059b221. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(DAT_0079d2bc);
  return;
}

