// doexit at 00f5ffae

/* WARNING: Removing unreachable block (ram,0x00f5ffbe) */
/* WARNING: Removing unreachable block (ram,0x00f5fff8) */
/* WARNING: Removing unreachable block (ram,0x00f5fffe) */
/* WARNING: Removing unreachable block (ram,0x00f60000) */
/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 2003 Release */

void __cdecl doexit(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
                    /* WARNING: Read-only address (ram,0x004276f8) is written */
  uRam004276f8 = 1;
                    /* WARNING: Read-only address (ram,0x004276f4) is written */
  uRam004276f4 = (undefined1)param_3;
  if (param_2 == 0) {
                    /* WARNING: Read-only address (ram,0x00427d64) is written */
    puRam00427d64 = &DAT_180dd80c;
    puVar1 = (undefined4 *)0x424030;
    do {
      if ((code *)*puVar1 != (code *)0x0) {
        (*(code *)*puVar1)();
      }
      puVar1 = puVar1 + 1;
    } while (puVar1 < (undefined4 *)0x424038);
  }
  puVar1 = (undefined4 *)0x42403c;
  do {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < (undefined4 *)0x424044);
  if (param_3 == 0) {
                    /* WARNING: Read-only address (ram,0x004276fc) is written */
    uRam004276fc = 1;
    ___crtExitProcess(param_1);
  }
  return;
}

