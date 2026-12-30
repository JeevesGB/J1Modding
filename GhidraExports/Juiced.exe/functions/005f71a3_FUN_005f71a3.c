// FUN_005f71a3 at 005f71a3

void FUN_005f71a3(void)

{
  LONG LVar1;
  
  while( true ) {
    LVar1 = InterlockedCompareExchange((LONG *)&DAT_0072597c,1,0);
    if (LVar1 != 1) break;
    Sleep(1);
  }
  if (DAT_00725978 == 0) {
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00725960);
  }
  DAT_00725978 = DAT_00725978 + 1;
  InterlockedExchange((LONG *)&DAT_0072597c,0);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00725960);
  return;
}

