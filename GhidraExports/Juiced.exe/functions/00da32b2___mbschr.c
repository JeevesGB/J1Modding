// __mbschr at 00da32b2

/* Library Function - Single Match
    __mbschr
   
   Library: Visual Studio 2003 Release */

uchar * __cdecl __mbschr(uchar *_Str,uint _Ch)

{
  byte bVar1;
  ushort uVar2;
  uchar *puVar3;
  byte *pbVar4;
  
  if (DAT_00f1a300 == 0) {
    puVar3 = (uchar *)FUN_00c57a50();
    return puVar3;
  }
  while( true ) {
    uVar2 = (ushort)*_Str;
    if (uVar2 == 0) break;
    if ((*(byte *)((int)&DAT_00f1a320 + uVar2 + 1) & 4) == 0) {
      pbVar4 = _Str;
      if (_Ch == uVar2) break;
    }
    else {
      bVar1 = _Str[1];
      if (bVar1 == 0) {
        return (uchar *)0x0;
      }
      pbVar4 = _Str + 1;
      if (_Ch == CONCAT11(*_Str,bVar1)) {
        return _Str;
      }
    }
    _Str = pbVar4 + 1;
  }
  return (uchar *)(~-(uint)(_Ch != uVar2) & (uint)_Str);
}

