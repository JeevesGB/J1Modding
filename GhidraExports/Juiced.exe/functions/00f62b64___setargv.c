// __setargv at 00f62b64

/* WARNING: Removing unreachable block (ram,0x00f62b76) */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 2003 Release */

int __cdecl __setargv(void)

{
  void *pvVar1;
  int iVar2;
  int in_ECX;
  int local_8;
  
                    /* WARNING: Read-only address (ram,0x00427854) is written */
  uRam00427854 = 0;
  local_8 = in_ECX;
  (*(code *)0x6bca1af3)(0,0x427750,0x104);
                    /* WARNING: Read-only address (ram,0x004276ec) is written */
  uRam004276ec = 0x427750;
  parse_cmdline(0,&local_8);
  pvVar1 = _malloc(in_ECX + local_8 * 4);
  if (pvVar1 == (void *)0x0) {
    iVar2 = -1;
  }
  else {
    parse_cmdline(pvVar1,&local_8);
    iRam004276d0 = local_8 + -1;
                    /* WARNING: Read-only address (ram,0x004276d0) is written */
                    /* WARNING: Read-only address (ram,0x004276d4) is written */
    iVar2 = 0;
    pvRam004276d4 = pvVar1;
  }
  return iVar2;
}

