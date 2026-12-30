// _fputwc at 00da286a

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _fputwc
   
   Library: Visual Studio 2003 Release */

wint_t __cdecl _fputwc(wchar_t _Ch,FILE *_File)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char local_10 [8];
  undefined4 local_8;
  
  local_8 = DAT_00fc0fb0;
  if ((_File->_flag & 0x40) == 0) {
    uVar4 = _File->_file;
    if (uVar4 == 0xffffffff) {
      puVar2 = &DAT_00fc10e0;
    }
    else {
      puVar2 = (undefined *)((&DAT_00f1a560)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    }
    if ((puVar2[4] & 0x80) != 0) {
      iVar3 = _wctomb(local_10,_Ch);
      if (iVar3 == -1) {
        _DAT_00f187e8 = 0x2a;
      }
      else {
        iVar5 = 0;
        if (iVar3 < 1) {
          return _Ch;
        }
        while( true ) {
          piVar1 = &_File->_cnt;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 < 0) {
            uVar4 = __flsbuf((int)local_10[iVar5],_File);
          }
          else {
            *_File->_ptr = local_10[iVar5];
            uVar4 = (uint)(byte)*_File->_ptr;
            _File->_ptr = _File->_ptr + 1;
          }
          if (uVar4 == 0xffffffff) break;
          iVar5 = iVar5 + 1;
          if (iVar3 <= iVar5) {
            return _Ch;
          }
        }
      }
      return 0xffff;
    }
  }
  piVar1 = &_File->_cnt;
  *piVar1 = *piVar1 + -2;
  if (*piVar1 < 0) {
    iVar3 = __flswbuf((uint)(ushort)_Ch,_File);
    _Ch = (wchar_t)iVar3;
  }
  else {
    *(wchar_t *)_File->_ptr = _Ch;
    _File->_ptr = _File->_ptr + 2;
  }
  return _Ch;
}

