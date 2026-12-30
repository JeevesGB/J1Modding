// __heap_alloc at 004072ef

/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  int *piVar1;
  LPVOID pvVar2;
  
  if (((DAT_004112c8 == 3) && (_Size <= DAT_004102ac)) &&
     (piVar1 = ___sbh_alloc_block((uint *)_Size), piVar1 != (int *)0x0)) {
    return piVar1;
  }
  if (_Size == 0) {
    _Size = 1;
  }
  if (DAT_004112c8 != 1) {
    _Size = _Size + 0xf & 0xfffffff0;
  }
  pvVar2 = HeapAlloc(DAT_004112c4,0,_Size);
  return pvVar2;
}

