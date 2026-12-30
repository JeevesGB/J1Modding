// FUN_004059d0 at 004059d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_004059d0(void)

{
  FARPROC pFVar1;
  int iVar2;
  
  _DAT_0040fe00 = LoadLibraryA("eax.dll");
  if (_DAT_0040fe00 != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(_DAT_0040fe00,"EAXDirectSoundCreate8");
    if (pFVar1 != (FARPROC)0x0) {
      iVar2 = (*pFVar1)(0,&DAT_0040fe04,0);
      if ((iVar2 == 0) && (DAT_0040fe04 != 0)) {
        FUN_00405650();
        return DAT_0040fe20 >> 4 & 1;
      }
    }
  }
  return 0;
}

