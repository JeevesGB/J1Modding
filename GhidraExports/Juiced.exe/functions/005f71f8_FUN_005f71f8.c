// FUN_005f71f8 at 005f71f8

void FUN_005f71f8(void)

{
  LONG LVar1;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00725960);
  while( true ) {
    LVar1 = InterlockedCompareExchange((LONG *)&DAT_0072597c,1,0);
    if (LVar1 != 1) break;
    Sleep(1);
  }
  DAT_00725978 = DAT_00725978 + -1;
  if (DAT_00725978 == 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00725960);
  }
  InterlockedExchange((LONG *)&DAT_0072597c,0);
  return;
}

