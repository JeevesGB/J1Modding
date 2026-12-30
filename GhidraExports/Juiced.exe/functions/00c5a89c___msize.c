// __msize at 00c5a89c

/* Library Function - Single Match
    __msize
   
   Library: Visual Studio 2003 Release */

size_t __cdecl __msize(void *_Memory)

{
  int iVar1;
  size_t sVar2;
  
  if ((DAT_00f1a680 == 3) && (iVar1 = ___sbh_find_block(_Memory), iVar1 != 0)) {
    return *(int *)((int)_Memory + -4) - 9;
  }
  sVar2 = (*DAT_0104d63a)(DAT_00f1a67c,0,_Memory);
  return sVar2;
}

