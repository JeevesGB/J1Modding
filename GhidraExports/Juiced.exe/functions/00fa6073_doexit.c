// doexit at 00fa6073

/* WARNING: Removing unreachable block (ram,0x00fa6083) */
/* WARNING: Removing unreachable block (ram,0x00fa60bd) */
/* WARNING: Removing unreachable block (ram,0x00fa60c3) */
/* WARNING: Removing unreachable block (ram,0x00fa60c5) */
/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 2003 Release */

void __cdecl doexit(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
                    /* WARNING: Read-only address (ram,0x0041c658) is written */
  uRam0041c658 = 1;
                    /* WARNING: Read-only address (ram,0x0041c654) is written */
  uRam0041c654 = (undefined1)param_3;
  if (param_2 == 0) {
                    /* WARNING: Read-only address (ram,0x0041dbec) is written */
    puRam0041dbec = &DAT_44d91020;
    puVar1 = (undefined4 *)0x41a024;
    do {
      if ((code *)*puVar1 != (code *)0x0) {
        (*(code *)*puVar1)();
      }
      puVar1 = puVar1 + 1;
    } while (puVar1 < (undefined4 *)0x41a02c);
  }
  puVar1 = (undefined4 *)0x41a030;
  do {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < (undefined4 *)0x41a038);
  if (param_3 == 0) {
                    /* WARNING: Read-only address (ram,0x0041c65c) is written */
    uRam0041c65c = 1;
    ___crtExitProcess(param_1);
  }
  return;
}

