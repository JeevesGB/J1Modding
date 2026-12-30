// doexit at 00407fb2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 2003 Release */

void __cdecl doexit(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  bool bVar2;
  UINT uExitCode;
  
  if (DAT_0040fe9c == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_0040fe98 = 1;
  DAT_0040fe94 = (undefined1)param_3;
  if (param_2 == 0) {
    if (DAT_004113e8 != (undefined4 *)0x0) {
      DAT_004113e4 = DAT_004113e4 + -1;
      bVar2 = DAT_004113e4 < DAT_004113e8;
      while (!bVar2) {
        if ((code *)*DAT_004113e4 != (code *)0x0) {
          (*(code *)*DAT_004113e4)();
        }
        DAT_004113e4 = DAT_004113e4 + -1;
        bVar2 = DAT_004113e4 < DAT_004113e8;
      }
    }
    puVar1 = &DAT_0040f024;
    do {
      if ((code *)*puVar1 != (code *)0x0) {
        (*(code *)*puVar1)();
      }
      puVar1 = puVar1 + 1;
    } while (puVar1 < &DAT_0040f02c);
  }
  puVar1 = &DAT_0040f030;
  do {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_0040f038);
  if (param_3 == 0) {
    DAT_0040fe9c = 1;
    ___crtExitProcess(param_1);
  }
  return;
}

