// _realloc at 00f84bbd

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
    else if (_DAT_10015f60 == 3) {
      do {
        if (_NewSize < 0xffffffe1) {
          iVar2 = ___sbh_find_block(_Memory);
          if (iVar2 == 0) {
LAB_00f84ca5:
            if (_NewSize == 0) {
              _NewSize = 1;
            }
            _NewSize = _NewSize + 0xf & 0xfffffff0;
            pvVar1 = (void *)(*_DAT_10011128)(_DAT_10015f5c,0,_Memory,_NewSize);
          }
          else {
            if (_DAT_10015f4c < _NewSize) {
LAB_00f84c65:
              if (_NewSize == 0) {
                _NewSize = 1;
              }
              _NewSize = _NewSize + 0xf & 0xfffffff0;
              pvVar1 = (void *)(*_DAT_10011120)(_DAT_10015f5c,0,_NewSize);
              if (pvVar1 != (void *)0x0) {
                uVar4 = *(int *)((int)_Memory + -4) - 1;
                if (_NewSize <= uVar4) {
                  uVar4 = _NewSize;
                }
                FUN_00f841bc(pvVar1,_Memory,uVar4);
                ___sbh_free_block(iVar2,_Memory);
              }
            }
            else {
              iVar3 = ___sbh_resize_block(iVar2,_Memory,_NewSize);
              pvVar1 = _Memory;
              if (iVar3 == 0) {
                pvVar1 = (void *)___sbh_alloc_block(_NewSize);
                if (pvVar1 == (void *)0x0) goto LAB_00f84c65;
                uVar4 = *(int *)((int)_Memory + -4) - 1;
                if (_NewSize <= uVar4) {
                  uVar4 = _NewSize;
                }
                FUN_00f841bc(pvVar1,_Memory,uVar4);
                iVar2 = ___sbh_find_block(_Memory);
                ___sbh_free_block(iVar2,_Memory);
              }
              if (pvVar1 == (void *)0x0) goto LAB_00f84c65;
            }
            if (iVar2 == 0) goto LAB_00f84ca5;
          }
          if (pvVar1 != (void *)0x0) {
            return pvVar1;
          }
        }
        if (_DAT_10014a38 == 0) {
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
          pvVar1 = (void *)(*_DAT_10011128)(_DAT_10015f5c,0,_Memory,_NewSize);
          if (pvVar1 != (void *)0x0) {
            return pvVar1;
          }
        }
        if (_DAT_10014a38 == 0) {
          return (void *)0x0;
        }
        iVar2 = __callnewh(_NewSize);
      } while (iVar2 != 0);
    }
    pvVar1 = (void *)0x0;
  }
  return pvVar1;
}

