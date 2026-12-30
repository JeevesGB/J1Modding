// _calloc at 00c57fd9

/* Library Function - Single Match
    _calloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _calloc(size_t _Count,size_t _Size)

{
  void *pvVar1;
  int iVar2;
  uint _Size_00;
  uint _Size_01;
  
  _Size_00 = _Count * _Size;
  _Size_01 = _Size_00;
  if (_Size_00 == 0) {
    _Size_01 = 1;
  }
  do {
    if (_Size_01 < 0xffffffe1) {
      if (((DAT_00f1a680 == 3) &&
          (_Size_01 = _Size_01 + 0xf & 0xfffffff0,
          _Size_00 < DAT_00f1a66c || _Size_00 - DAT_00f1a66c == 0)) &&
         (pvVar1 = (void *)___sbh_alloc_block(_Size_00), pvVar1 != (void *)0x0)) {
        _memset(pvVar1,0,_Size_00);
        return pvVar1;
      }
      pvVar1 = (void *)(*DAT_0104d62a)(DAT_00f1a67c,8,_Size_01);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
    }
    if (DAT_00f1885c == 0) {
      return (void *)0x0;
    }
    iVar2 = __callnewh(_Size_01);
  } while (iVar2 != 0);
  return (void *)0x0;
}

