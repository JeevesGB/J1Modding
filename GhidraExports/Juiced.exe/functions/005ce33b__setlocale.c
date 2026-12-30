// _setlocale at 005ce33b

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _setlocale
   
   Library: Visual Studio 2003 Release */

char * __cdecl _setlocale(int _Category,char *_Locale)

{
  undefined4 *_Memory;
  int iVar1;
  char *local_20;
  undefined1 local_14 [8];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_006c9c20;
  uStack_c = 0x5ce347;
  if ((_Category < 0) || (5 < _Category)) {
    local_20 = (char *)0x0;
  }
  else {
    __lock(0xc);
    local_8 = (undefined *)0x0;
    if (_Locale == (char *)0x0) {
      local_20 = (char *)__setlocale_lk();
      __local_unwind2(local_14,0xffffffff);
    }
    else {
      _Memory = _malloc(0x54);
      if (_Memory == (undefined4 *)0x0) {
        local_20 = (char *)0x0;
      }
      else {
        local_20 = (char *)__setlocale_lk();
        if (local_20 != (char *)0x0) {
          *_Memory = 0;
          _Memory[1] = DAT_00724ce8;
          _Memory[2] = DAT_00724cec;
          for (iVar1 = 0; iVar1 < 6; iVar1 = iVar1 + 1) {
            _Memory[iVar1 + 3] = (&DAT_00724cd0)[iVar1];
          }
          _Memory[9] = DAT_00703b80;
          _Memory[10] = DAT_00703b90;
          _Memory[0xb] = DAT_007a1f44;
          _Memory[0xc] = DAT_007a1f48;
          _Memory[0xd] = DAT_007a1f40;
          _Memory[0xe] = PTR_PTR_00703b7c;
          _Memory[0xf] = DAT_00724ca8;
          _Memory[0x10] = DAT_007a1f3c;
          _Memory[0x11] = DAT_007a1f38;
          _Memory[0x12] = PTR_DAT_007038c0;
          _Memory[0x13] = PTR_PTR_00703a88;
          _Memory[0x14] = DAT_00724ca4;
          if ((*(int *)PTR_DAT_007033cc == 0) && ((undefined4 *)PTR_DAT_007033cc != &DAT_00703378))
          {
            ___freetlocinfo(PTR_DAT_007033cc);
          }
          PTR_DAT_007033cc = (undefined *)_Memory;
          ___updatetlocinfo_lk();
        }
      }
      if ((local_20 == (char *)0x0) && (_Memory != (undefined4 *)0x0)) {
        _free(_Memory);
      }
      local_8 = (undefined *)0xffffffff;
      FUN_005ce484();
    }
  }
  return local_20;
}

