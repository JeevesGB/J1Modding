// __cftof at 00c5c211

/* Library Function - Single Match
    __cftof
   
   Library: Visual Studio 2003 Release */

errno_t __cdecl __cftof(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec)

{
  int *_Digits;
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  STRFLT _PtFlt;
  
  _Digits = DAT_00f189b8;
  if (DAT_00f189bc == '\0') {
    _PtFlt = *(STRFLT *)_Value;
    _Digits = (int *)__fltout(_PtFlt,*(undefined4 *)((int)_Value + 4));
    __fptostr(_Buf + (*_Digits == 0x2d),_Digits[1] + _SizeInBytes,(int)_Digits,_PtFlt);
  }
  else if (DAT_00f189c0 == _SizeInBytes) {
    iVar1 = (*DAT_00f189b8 == 0x2d) + DAT_00f189c0;
    _Buf[iVar1] = '0';
    (_Buf + iVar1)[1] = '\0';
  }
  pcVar2 = _Buf;
  if (*_Digits == 0x2d) {
    *_Buf = '-';
    pcVar2 = _Buf + 1;
  }
  if (_Digits[1] < 1) {
    __shift();
    *pcVar2 = '0';
    pcVar2 = pcVar2 + 1;
  }
  else {
    pcVar2 = pcVar2 + _Digits[1];
  }
  if (0 < (int)_SizeInBytes) {
    __shift();
    *pcVar2 = DAT_00fc0fa8;
    if (_Digits[1] < 0) {
      sVar3 = -_Digits[1];
      if ((DAT_00f189bc != '\0') || ((int)sVar3 <= (int)_SizeInBytes)) {
        _SizeInBytes = sVar3;
      }
      __shift();
      _memset(pcVar2 + 1,0x30,_SizeInBytes);
    }
  }
  return (errno_t)_Buf;
}

