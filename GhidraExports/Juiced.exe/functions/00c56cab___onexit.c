// __onexit at 00c56cab

/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 2003 Release */

_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  size_t sVar1;
  void *pvVar2;
  size_t sVar3;
  
  sVar1 = __msize(DAT_00f1b6b0);
  if (sVar1 < (uint)((int)DAT_00f1b6ac + (4 - (int)DAT_00f1b6b0))) {
    sVar3 = 0x800;
    if (sVar1 < 0x800) {
      sVar3 = sVar1;
    }
    pvVar2 = _realloc(DAT_00f1b6b0,sVar3 + sVar1);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = _realloc(DAT_00f1b6b0,sVar1 + 0x10);
      if (pvVar2 == (void *)0x0) {
        return (_onexit_t)0x0;
      }
    }
    DAT_00f1b6ac = (undefined4 *)((int)pvVar2 + ((int)DAT_00f1b6ac - (int)DAT_00f1b6b0 >> 2) * 4);
    DAT_00f1b6b0 = pvVar2;
  }
  *DAT_00f1b6ac = _Func;
  DAT_00f1b6ac = DAT_00f1b6ac + 1;
  return _Func;
}

