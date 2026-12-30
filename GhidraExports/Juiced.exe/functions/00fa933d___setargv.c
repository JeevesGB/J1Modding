// __setargv at 00fa933d

/* WARNING: Removing unreachable block (ram,0x00fa934f) */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 2003 Release */

int __cdecl __setargv(void)

{
  void *pvVar1;
  int iVar2;
  int in_ECX;
  int local_8;
  
                    /* WARNING: Read-only address (ram,0x0041c7b4) is written */
  uRam0041c7b4 = 0;
  local_8 = in_ECX;
  (*(code *)0x83007655)(0,0x41c6b0,0x104);
                    /* WARNING: Read-only address (ram,0x0041c64c) is written */
  uRam0041c64c = 0x41c6b0;
  parse_cmdline(0,&local_8);
  pvVar1 = _malloc(in_ECX + local_8 * 4);
  if (pvVar1 == (void *)0x0) {
    iVar2 = -1;
  }
  else {
    parse_cmdline(pvVar1,&local_8);
    iRam0041c630 = local_8 + -1;
                    /* WARNING: Read-only address (ram,0x0041c630) is written */
                    /* WARNING: Read-only address (ram,0x0041c634) is written */
    iVar2 = 0;
    pvRam0041c634 = pvVar1;
  }
  return iVar2;
}

