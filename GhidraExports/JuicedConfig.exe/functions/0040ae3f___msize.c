// __msize at 0040ae3f

/* Library Function - Single Match
    __msize
   
   Library: Visual Studio 2003 Release */

size_t __cdecl __msize(void *_Memory)

{
  uint uVar1;
  SIZE_T SVar2;
  
  if ((DAT_004112c8 == 3) && (uVar1 = ___sbh_find_block((int)_Memory), uVar1 != 0)) {
    return *(int *)((int)_Memory + -4) - 9;
  }
  SVar2 = HeapSize(DAT_004112c4,0,_Memory);
  return SVar2;
}

