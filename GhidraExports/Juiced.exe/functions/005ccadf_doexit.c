// doexit at 005ccadf

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x005ccb93) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 2003 Release */

void __cdecl doexit(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  UINT uExitCode;
  
  __lock(8);
  if (DAT_007248c0 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_007248bc = 1;
  DAT_007248b8 = (undefined1)param_3;
  if (param_2 == 0) {
    if (DAT_007a22d0 != (undefined4 *)0x0) {
      while (DAT_007a22cc = DAT_007a22cc + -1, DAT_007a22d0 <= DAT_007a22cc) {
        if ((code *)*DAT_007a22cc != (code *)0x0) {
          (*(code *)*DAT_007a22cc)();
        }
      }
    }
    __initterm(&DAT_00702040);
  }
  __initterm(&DAT_0070204c);
  FUN_005ccb8e();
  if (param_3 != 0) {
    return;
  }
  DAT_007248c0 = 1;
  ___crtExitProcess(param_1);
  return;
}

