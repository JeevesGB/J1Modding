// _calloc at 00f5fc99

/* WARNING: Removing unreachable block (ram,0x00f5fcbc) */
/* WARNING: Removing unreachable block (ram,0x00f5fcca) */
/* WARNING: Removing unreachable block (ram,0x00f5fd02) */
/* Library Function - Single Match
    _calloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _calloc(size_t _Count,size_t _Size)

{
  void *pvVar1;
  int iVar2;
  uint _Size_00;
  
  _Size_00 = _Count * _Size;
  if (_Size_00 == 0) {
    _Size_00 = 1;
  }
  while ((0xffffffe0 < _Size_00 ||
         (pvVar1 = (void *)(*(code *)0xcbe9da8f)(0xd8dd445b,8,_Size_00), pvVar1 == (void *)0x0))) {
    iVar2 = __callnewh(_Size_00);
    if (iVar2 == 0) {
      return (void *)0x0;
    }
  }
  return pvVar1;
}

