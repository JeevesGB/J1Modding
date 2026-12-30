// __set_errno at 00c5cb4a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __set_errno
   
   Library: Visual Studio 2003 Release */

errno_t __cdecl __set_errno(int _Value)

{
  if (_Value == 1) {
    _DAT_00f187e8 = 0x21;
  }
  else if ((1 < _Value) && (_Value < 4)) {
    _DAT_00f187e8 = 0x22;
    return _Value;
  }
  return _Value;
}

