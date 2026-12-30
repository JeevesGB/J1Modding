// _wctomb at 00f6459b

/* WARNING: Removing unreachable block (ram,0x00f645b4) */
/* WARNING: Removing unreachable block (ram,0x00f645bf) */
/* Library Function - Single Match
    _wctomb
   
   Library: Visual Studio 2003 Release */

int __cdecl _wctomb(char *_MbCh,wchar_t _WCh)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = _MbCh;
  if (_MbCh == (char *)0x0) {
    iVar2 = 0;
  }
  else {
    _MbCh = (char *)0x0;
    iVar2 = (*(code *)0x8b660004)(0x39ff33ff,0,&_WCh,1,pcVar1,0x95650,0,&_MbCh);
    if ((iVar2 == 0) || (_MbCh != (char *)0x0)) {
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
      uRam004276b0 = 0x2a;
      iVar2 = -1;
    }
  }
  return iVar2;
}

