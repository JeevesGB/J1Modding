// __heap_alloc at 00c55f25

/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  void *pvVar1;
  
  if (((DAT_00f1a680 == 3) && (_Size <= DAT_00f1a66c)) &&
     (pvVar1 = (void *)___sbh_alloc_block(_Size), pvVar1 != (void *)0x0)) {
    return pvVar1;
  }
  if (_Size == 0) {
    _Size = 1;
  }
  if (DAT_00f1a680 != 1) {
    _Size = _Size + 0xf & 0xfffffff0;
  }
  pvVar1 = (void *)(*DAT_0104d62a)(DAT_00f1a67c,0,_Size);
  return pvVar1;
}

