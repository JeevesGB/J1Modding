// _realloc at 00c5a73a

/* Library Function - Single Match
    _realloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _realloc(void *_Memory,size_t _NewSize)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (_Memory == (void *)0x0) {
    pvVar1 = _malloc(_NewSize);
  }
  else {
    if (_NewSize == 0) {
      _free(_Memory);
    }
    else if (DAT_00f1a680 == 3) {
      do {
        if (_NewSize < 0xffffffe1) {
          iVar2 = ___sbh_find_block(_Memory);
          if (iVar2 == 0) {
LAB_00c5a822:
            if (_NewSize == 0) {
              _NewSize = 1;
            }
            _NewSize = _NewSize + 0xf & 0xfffffff0;
            pvVar1 = (void *)(*DAT_0104d67e)(DAT_00f1a67c,0,_Memory,_NewSize);
          }
          else {
            if (DAT_00f1a66c < _NewSize) {
LAB_00c5a7e2:
              if (_NewSize == 0) {
                _NewSize = 1;
              }
              _NewSize = _NewSize + 0xf & 0xfffffff0;
              pvVar1 = (void *)(*DAT_0104d62a)(DAT_00f1a67c,0,_NewSize);
              if (pvVar1 != (void *)0x0) {
                uVar4 = *(int *)((int)_Memory + -4) - 1;
                if (_NewSize <= uVar4) {
                  uVar4 = _NewSize;
                }
                _memcpy(pvVar1,_Memory,uVar4);
                ___sbh_free_block(iVar2,_Memory);
              }
            }
            else {
              iVar3 = ___sbh_resize_block(iVar2,_Memory,_NewSize);
              pvVar1 = _Memory;
              if (iVar3 == 0) {
                pvVar1 = (void *)___sbh_alloc_block(_NewSize);
                if (pvVar1 == (void *)0x0) goto LAB_00c5a7e2;
                uVar4 = *(int *)((int)_Memory + -4) - 1;
                if (_NewSize <= uVar4) {
                  uVar4 = _NewSize;
                }
                _memcpy(pvVar1,_Memory,uVar4);
                iVar2 = ___sbh_find_block(_Memory);
                ___sbh_free_block(iVar2,_Memory);
              }
              if (pvVar1 == (void *)0x0) goto LAB_00c5a7e2;
            }
            if (iVar2 == 0) goto LAB_00c5a822;
          }
          if (pvVar1 != (void *)0x0) {
            return pvVar1;
          }
        }
        if (DAT_00f1885c == 0) {
          return (void *)0x0;
        }
        iVar2 = __callnewh(_NewSize);
      } while (iVar2 != 0);
    }
    else {
      do {
        if (_NewSize < 0xffffffe1) {
          if (_NewSize == 0) {
            _NewSize = 1;
          }
          pvVar1 = (void *)(*DAT_0104d67e)(DAT_00f1a67c,0,_Memory,_NewSize);
          if (pvVar1 != (void *)0x0) {
            return pvVar1;
          }
        }
        if (DAT_00f1885c == 0) {
          return (void *)0x0;
        }
        iVar2 = __callnewh(_NewSize);
      } while (iVar2 != 0);
    }
    pvVar1 = (void *)0x0;
  }
  return pvVar1;
}

