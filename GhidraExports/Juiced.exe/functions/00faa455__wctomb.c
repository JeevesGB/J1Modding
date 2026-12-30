// _wctomb at 00faa455

/* WARNING: Removing unreachable block (ram,0x00faa46e) */
/* WARNING: Removing unreachable block (ram,0x00faa479) */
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
    iVar2 = (*(code *)0xe818244c)(0xf83bc203,0,&_WCh,1,pcVar1,0xd9000000,0,&_MbCh);
    if ((iVar2 == 0) || (_MbCh != (char *)0x0)) {
                    /* WARNING: Read-only address (ram,0x0041c610) is written */
      uRam0041c610 = 0x2a;
      iVar2 = -1;
    }
  }
  return iVar2;
}

