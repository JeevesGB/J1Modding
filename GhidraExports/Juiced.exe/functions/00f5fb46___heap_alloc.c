// __heap_alloc at 00f5fb46

/* WARNING: Removing unreachable block (ram,0x00f5fb54) */
/* WARNING: Removing unreachable block (ram,0x00f5fb5c) */
/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  void *pvVar1;
  
  if (_Size == 0) {
    _Size = 1;
  }
  pvVar1 = (void *)(*(code *)0xcbe9da8f)(0xd8dd445b,0,_Size + 0xf & 0xfffffff0);
  return pvVar1;
}

