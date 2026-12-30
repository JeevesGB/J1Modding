// ___crtInitCritSecAndSpinCount at 005d7667

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___crtInitCritSecAndSpinCount
   
   Library: Visual Studio 2003 Release */

void ___crtInitCritSecAndSpinCount(undefined4 param_1,undefined4 param_2)

{
  HMODULE hModule;
  
  if (DAT_00724d14 == (code *)0x0) {
    if (DAT_00724880 != 1) {
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        DAT_00724d14 = GetProcAddress(hModule,"InitializeCriticalSectionAndSpinCount");
        if (DAT_00724d14 != (FARPROC)0x0) goto LAB_005d76b3;
      }
    }
    DAT_00724d14 = ___crtInitCritSecNoSpinCount_8;
  }
LAB_005d76b3:
  (*DAT_00724d14)(param_1,param_2);
  return;
}

