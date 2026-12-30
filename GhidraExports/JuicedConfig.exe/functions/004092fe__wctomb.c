// _wctomb at 004092fe

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _wctomb
   
   Library: Visual Studio 2003 Release */

int __cdecl _wctomb(char *_MbCh,wchar_t _WCh)

{
  char *lpMultiByteStr;
  int iVar1;
  
  lpMultiByteStr = _MbCh;
  if (_MbCh == (char *)0x0) {
    iVar1 = 0;
  }
  else {
    if (DAT_0041002c == 0) {
      if ((ushort)_WCh < 0x100) {
        *_MbCh = (char)_WCh;
        return 1;
      }
    }
    else {
      _MbCh = (char *)0x0;
      iVar1 = WideCharToMultiByte(DAT_0041003c,0,&_WCh,1,lpMultiByteStr,DAT_0040f79c,(LPCSTR)0x0,
                                  (LPBOOL)&_MbCh);
      if ((iVar1 != 0) && (_MbCh == (char *)0x0)) {
        return iVar1;
      }
    }
    _DAT_0040fe50 = 0x2a;
    iVar1 = -1;
  }
  return iVar1;
}

