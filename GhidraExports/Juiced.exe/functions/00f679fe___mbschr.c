// __mbschr at 00f679fe

/* WARNING: Removing unreachable block (ram,0x00f67a0a) */
/* Library Function - Single Match
    __mbschr
   
   Library: Visual Studio 2003 Release */

uchar * __cdecl __mbschr(uchar *_Str,uint _Ch)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  
  while( true ) {
    uVar2 = (ushort)*_Str;
    if (uVar2 == 0) break;
    if ((*(byte *)(uVar2 + 0x427a01) & 4) == 0) {
      pbVar3 = _Str;
      if (_Ch == uVar2) break;
    }
    else {
      bVar1 = _Str[1];
      if (bVar1 == 0) {
        return (uchar *)0x0;
      }
      pbVar3 = _Str + 1;
      if (_Ch == CONCAT11(*_Str,bVar1)) {
        return _Str;
      }
    }
    _Str = pbVar3 + 1;
  }
  return (uchar *)(~-(uint)(_Ch != uVar2) & (uint)_Str);
}

