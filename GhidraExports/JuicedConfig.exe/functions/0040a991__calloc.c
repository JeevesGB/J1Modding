// _calloc at 0040a991

/* Library Function - Single Match
    _calloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _calloc(size_t _Count,size_t _Size)

{
  int *_Dst;
  LPVOID pvVar1;
  int iVar2;
  uint *_Size_00;
  uint *dwBytes;
  
  _Size_00 = (uint *)(_Count * _Size);
  dwBytes = _Size_00;
  if (_Size_00 == (uint *)0x0) {
    dwBytes = (uint *)0x1;
  }
  do {
    if (dwBytes < (uint *)0xffffffe1) {
      if (((DAT_004112c8 == 3) &&
          (dwBytes = (uint *)((int)dwBytes + 0xfU & 0xfffffff0),
          _Size_00 < DAT_004102ac || (int)_Size_00 - (int)DAT_004102ac == 0)) &&
         (_Dst = ___sbh_alloc_block(_Size_00), _Dst != (int *)0x0)) {
        _memset(_Dst,0,(size_t)_Size_00);
        return _Dst;
      }
      pvVar1 = HeapAlloc(DAT_004112c4,8,(SIZE_T)dwBytes);
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
    }
    if (DAT_0041001c == 0) {
      return (void *)0x0;
    }
    iVar2 = __callnewh((size_t)dwBytes);
  } while (iVar2 != 0);
  return (void *)0x0;
}

