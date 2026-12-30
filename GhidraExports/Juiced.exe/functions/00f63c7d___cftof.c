// __cftof at 00f63c7d

/* WARNING: Removing unreachable block (ram,0x00f63cb6) */
/* WARNING: Removing unreachable block (ram,0x00f63d32) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __cftof
   
   Library: Visual Studio 2003 Release */

errno_t __cdecl __cftof(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec)

{
  char *pcVar1;
  size_t _Size;
  bool bVar2;
  
  if (_SizeInBytes == 0x24f2e8c7) {
    bVar2 = _DAT_b4bd8d0c == 0x2d;
    _Buf[bVar2 + 0x24f2e8c7] = '0';
    (_Buf + bVar2 + 0x24f2e8c7)[1] = '\0';
  }
  pcVar1 = _Buf;
  if (_DAT_b4bd8d0c == 0x2d) {
    *_Buf = '-';
    pcVar1 = _Buf + 1;
  }
  if (_DAT_b4bd8d10 < 1) {
    __shift();
    *pcVar1 = '0';
    pcVar1 = pcVar1 + 1;
  }
  else {
    pcVar1 = pcVar1 + _DAT_b4bd8d10;
  }
  if (0 < (int)_SizeInBytes) {
    __shift();
    *pcVar1 = -0x7b;
    if (_DAT_b4bd8d10 < 0) {
      _Size = -_DAT_b4bd8d10;
      __shift();
      _memset(pcVar1 + 1,0x30,_Size);
    }
  }
  return (errno_t)_Buf;
}

