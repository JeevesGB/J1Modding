// __setargv at 00c5ae28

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
  if (DAT_00f1b6b4 == 0) {
    ___initmbctable();
  }
  DAT_00f189a4 = 0;
  (*DAT_0104d54e)(0,s_C__Documents_and_Settings_Abstra_00f188a0,0x104);
  PTR_s_C__Documents_and_Settings_Abstra_00f18824 = s_C__Documents_and_Settings_Abstra_00f188a0;
  parse_cmdline(0,&local_8);
  pvVar1 = _malloc(in_ECX + local_8 * 4);
  if (pvVar1 == (void *)0x0) {
    iVar2 = -1;
  }
  else {
    parse_cmdline(pvVar1,&local_8);
    _DAT_00f18808 = local_8 + -1;
    iVar2 = 0;
    _DAT_00f1880c = pvVar1;
  }
  return iVar2;
}

