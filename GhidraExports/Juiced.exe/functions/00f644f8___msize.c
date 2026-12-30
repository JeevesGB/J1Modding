// __msize at 00f644f8

/* WARNING: Removing unreachable block (ram,0x00f64502) */
/* WARNING: Removing unreachable block (ram,0x00f64511) */
/* WARNING: Removing unreachable block (ram,0x00f64519) */
/* Library Function - Single Match
    __msize
   
   Library: Visual Studio 2003 Release */

size_t __cdecl __msize(void *_Memory)

{
  size_t sVar1;
  
  sVar1 = (*(code *)0x670018b5)(0xd8dd445b,0,_Memory);
  return sVar1;
}

