// _realloc at 00f64396

/* WARNING: Removing unreachable block (ram,0x00f643d2) */
/* WARNING: Removing unreachable block (ram,0x00f643dd) */
/* WARNING: Removing unreachable block (ram,0x00f643ee) */
/* WARNING: Removing unreachable block (ram,0x00f643f6) */
/* WARNING: Removing unreachable block (ram,0x00f64409) */
/* WARNING: Removing unreachable block (ram,0x00f64416) */
/* WARNING: Removing unreachable block (ram,0x00f6441e) */
/* WARNING: Removing unreachable block (ram,0x00f64420) */
/* WARNING: Removing unreachable block (ram,0x00f64405) */
/* WARNING: Removing unreachable block (ram,0x00f6443a) */
/* WARNING: Removing unreachable block (ram,0x00f6443e) */
/* WARNING: Removing unreachable block (ram,0x00f64442) */
/* WARNING: Removing unreachable block (ram,0x00f64443) */
/* WARNING: Removing unreachable block (ram,0x00f6445e) */
/* WARNING: Removing unreachable block (ram,0x00f64466) */
/* WARNING: Removing unreachable block (ram,0x00f64468) */
/* WARNING: Removing unreachable block (ram,0x00f6447a) */
/* WARNING: Removing unreachable block (ram,0x00f6447e) */
/* WARNING: Removing unreachable block (ram,0x00f64482) */
/* WARNING: Removing unreachable block (ram,0x00f64483) */
/* WARNING: Removing unreachable block (ram,0x00f6449b) */
/* WARNING: Removing unreachable block (ram,0x00f644b9) */
/* WARNING: Removing unreachable block (ram,0x00f6449f) */
/* WARNING: Removing unreachable block (ram,0x00f644a8) */
/* WARNING: Removing unreachable block (ram,0x00f644b7) */
/* Library Function - Single Match
    _realloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _realloc(void *_Memory,size_t _NewSize)

{
  void *pvVar1;
  int iVar2;
  
  if (_Memory == (void *)0x0) {
    pvVar1 = _malloc(_NewSize);
  }
  else {
    if (_NewSize == 0) {
      _free(_Memory);
    }
    else {
      do {
        if (_NewSize < 0xffffffe1) {
          if (_NewSize == 0) {
            _NewSize = 1;
          }
          pvVar1 = (void *)(*(code *)0x92e99d12)(0xd8dd445b,0,_Memory,_NewSize);
          if (pvVar1 != (void *)0x0) {
            return pvVar1;
          }
        }
        iVar2 = __callnewh(_NewSize);
      } while (iVar2 != 0);
    }
    pvVar1 = (void *)0x0;
  }
  return pvVar1;
}

