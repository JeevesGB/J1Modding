// __strdup at 005d990e

/* Library Function - Single Match
    __strdup
   
   Library: Visual Studio 2003 Release */

char * __cdecl __strdup(char *_Src)

{
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  
  if (_Src != (char *)0x0) {
    iVar1 = FUN_005cd6d0(_Src);
    pvVar2 = _malloc(iVar1 + 1);
    if (pvVar2 != (void *)0x0) {
      pcVar3 = (char *)FUN_005d2cb0(pvVar2,_Src);
      return pcVar3;
    }
  }
  return (char *)0x0;
}

