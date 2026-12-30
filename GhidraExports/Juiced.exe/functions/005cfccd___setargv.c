// __setargv at 005cfccd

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
  if (DAT_007a22d4 == 0) {
    ___initmbctable();
  }
  DAT_00724a14 = 0;
  GetModuleFileNameA((HMODULE)0x0,&DAT_00724910,0x104);
  _DAT_007248b0 = &DAT_00724910;
  parse_cmdline(0,&local_8);
  pvVar1 = _malloc(in_ECX + local_8 * 4);
  if (pvVar1 == (void *)0x0) {
    iVar2 = -1;
  }
  else {
    parse_cmdline(pvVar1,&local_8);
    _DAT_00724894 = local_8 + -1;
    iVar2 = 0;
    _DAT_00724898 = pvVar1;
  }
  return iVar2;
}

