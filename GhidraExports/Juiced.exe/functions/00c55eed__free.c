// _free at 00c55eed

/* Library Function - Single Match
    _free
   
   Library: Visual Studio 2003 Release */

void __cdecl _free(void *_Memory)

{
  int iVar1;
  
  if (_Memory != (void *)0x0) {
    if (DAT_00f1a680 == 3) {
      iVar1 = ___sbh_find_block(_Memory);
      if (iVar1 != 0) {
        ___sbh_free_block(iVar1);
        return;
      }
    }
    (*DAT_0104d62e)(DAT_00f1a67c,0,_Memory);
  }
  return;
}

