// __heap_alloc at 00fa62f4

/* WARNING: Removing unreachable block (ram,0x00fa6302) */
/* WARNING: Removing unreachable block (ram,0x00fa630a) */
/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  void *pvVar1;
  
  if (_Size == 0) {
    _Size = 1;
  }
  pvVar1 = (void *)(*(code *)0x8518244c)(&PTR_LAB_010424bc,0,_Size + 0xf & 0xfffffff0);
  return pvVar1;
}

