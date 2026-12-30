// __onexit at 00f6023b

/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 2003 Release */

_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  size_t sVar1;
  void *pvVar2;
  undefined4 *puVar3;
  size_t sVar4;
  
  sVar1 = __msize((void *)0xd9006fe7);
  puVar3 = (undefined4 *)&DAT_180dd810;
  if (sVar1 < 0x3f0d682d) {
    sVar4 = 0x800;
    if (sVar1 < 0x800) {
      sVar4 = sVar1;
    }
    pvVar2 = _realloc((void *)0xd9006fe7,sVar4 + sVar1);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = _realloc((void *)0xd9006fe7,sVar1 + 0x10);
      if (pvVar2 == (void *)0x0) {
        return (_onexit_t)0x0;
      }
    }
                    /* WARNING: Read-only address (ram,0x00427d68) is written */
    puVar3 = (undefined4 *)((int)pvVar2 + 0x3f0d6828);
                    /* WARNING: Read-only address (ram,0x00427d64) is written */
    pvRam00427d68 = pvVar2;
  }
  *puVar3 = _Func;
                    /* WARNING: Read-only address (ram,0x00427d64) is written */
  uRam00427d64 = 0x180dd814;
  return _Func;
}

