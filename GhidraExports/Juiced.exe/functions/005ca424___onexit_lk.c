// __onexit_lk at 005ca424

/* Library Function - Single Match
    __onexit_lk
   
   Library: Visual Studio 2003 Release */

void __onexit_lk(void)

{
  size_t sVar1;
  void *pvVar2;
  size_t sVar3;
  undefined4 unaff_EDI;
  
  sVar1 = __msize(DAT_007a22d0);
  if (sVar1 < (uint)((int)DAT_007a22cc + (4 - (int)DAT_007a22d0))) {
    sVar3 = 0x800;
    if (sVar1 < 0x800) {
      sVar3 = sVar1;
    }
    pvVar2 = _realloc(DAT_007a22d0,sVar3 + sVar1);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = _realloc(DAT_007a22d0,sVar1 + 0x10);
      if (pvVar2 == (void *)0x0) {
        return;
      }
    }
    DAT_007a22cc = (undefined4 *)((int)pvVar2 + ((int)DAT_007a22cc - (int)DAT_007a22d0 >> 2) * 4);
    DAT_007a22d0 = pvVar2;
  }
  *DAT_007a22cc = unaff_EDI;
  DAT_007a22cc = DAT_007a22cc + 1;
  return;
}

