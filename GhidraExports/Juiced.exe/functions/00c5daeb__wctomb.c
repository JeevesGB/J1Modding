// _wctomb at 00c5daeb

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
    if (DAT_00f18868 == 0) {
      if ((ushort)_WCh < 0x100) {
        *_MbCh = (char)_WCh;
        return 1;
      }
    }
    else {
      _MbCh = (char *)0x0;
      iVar2 = (*DAT_0104d53a)(DAT_00f18878,0,&_WCh,1,pcVar1,DAT_00fc0fa4,0,&_MbCh);
      if ((iVar2 != 0) && (_MbCh == (char *)0x0)) {
        return iVar2;
      }
    }
    _DAT_00f187e8 = 0x2a;
    iVar2 = -1;
  }
  return iVar2;
}

