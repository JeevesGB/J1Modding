// __onexit at 00409fab

/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 2003 Release */

_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  size_t sVar1;
  void *pvVar2;
  size_t sVar3;
  
  sVar1 = __msize(DAT_004113e8);
  if (sVar1 < (uint)((int)DAT_004113e4 + (4 - (int)DAT_004113e8))) {
    sVar3 = 0x800;
    if (sVar1 < 0x800) {
      sVar3 = sVar1;
    }
    pvVar2 = _realloc(DAT_004113e8,sVar3 + sVar1);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = _realloc(DAT_004113e8,sVar1 + 0x10);
      if (pvVar2 == (void *)0x0) {
        return (_onexit_t)0x0;
      }
    }
    DAT_004113e4 = (undefined4 *)((int)pvVar2 + ((int)DAT_004113e4 - (int)DAT_004113e8 >> 2) * 4);
    DAT_004113e8 = pvVar2;
  }
  *DAT_004113e4 = _Func;
  DAT_004113e4 = DAT_004113e4 + 1;
  return _Func;
}

