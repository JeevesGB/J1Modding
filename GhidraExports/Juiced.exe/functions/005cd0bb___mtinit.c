// __mtinit at 005cd0bb

/* Library Function - Single Match
    __mtinit
   
   Library: Visual Studio 2003 Release */

int __cdecl __mtinit(void)

{
  int iVar1;
  HMODULE hModule;
  DWORD *pDVar2;
  DWORD DVar3;
  
  iVar1 = __mtinitlocks();
  if (iVar1 == 0) {
    __mtterm();
    return 0;
  }
  hModule = GetModuleHandleA("kernel32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_007248c8 = GetProcAddress(hModule,"FlsAlloc");
    DAT_007248cc = GetProcAddress(hModule,"FlsGetValue");
    DAT_007248d0 = GetProcAddress(hModule,"FlsSetValue");
    DAT_007248d4 = GetProcAddress(hModule,"FlsFree");
    if (DAT_007248cc == (FARPROC)0x0) {
      DAT_007248cc = TlsGetValue_exref;
      DAT_007248d0 = TlsSetValue_exref;
      DAT_007248c8 = FUN_005ccedd;
      DAT_007248d4 = TlsFree_exref;
    }
  }
  DAT_007032d4 = (*DAT_007248c8)(&LAB_005ccf74);
  if (((DAT_007032d4 != -1) && (pDVar2 = _calloc(1,0x8c), pDVar2 != (DWORD *)0x0)) &&
     (iVar1 = (*DAT_007248d0)(DAT_007032d4,pDVar2), iVar1 != 0)) {
    pDVar2[0x15] = (DWORD)&DAT_00703570;
    pDVar2[5] = 1;
    DVar3 = GetCurrentThreadId();
    pDVar2[1] = 0xffffffff;
    *pDVar2 = DVar3;
    return 1;
  }
  __mtterm();
  return 0;
}

