// FUN_005b8090 at 005b8090

undefined4 FUN_005b8090(int param_1)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  
  hModule = LoadLibraryA("eax.dll");
  *(HMODULE *)(param_1 + 8) = hModule;
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"EAXDirectSoundCreate8");
    if (pFVar1 != (FARPROC)0x0) {
      iVar2 = (*pFVar1)(0,&DAT_0075e838,0);
      if ((iVar2 == 0) && (DAT_0075e838 != 0)) {
        return 0;
      }
    }
  }
  return 0x80004005;
}

