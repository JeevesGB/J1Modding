// __setargv at 00f8771c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 2003 Release */

int __cdecl __setargv(void)

{
  void *pvVar1;
  int iVar2;
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  if (_DAT_10015f70 == 0) {
    ___initmbctable();
  }
  DAT_10014b44 = 0;
  (*_DAT_10011040)(0,0x10014a40,0x104);
  _DAT_100149c8 = 0x10014a40;
  parse_cmdline(0,&local_8);
  pvVar1 = _malloc(in_ECX + local_8 * 4);
  if (pvVar1 == (void *)0x0) {
    iVar2 = -1;
  }
  else {
    parse_cmdline(pvVar1,&local_8);
    _DAT_100149ac = local_8 + -1;
    iVar2 = 0;
    _DAT_100149b0 = pvVar1;
  }
  return iVar2;
}

