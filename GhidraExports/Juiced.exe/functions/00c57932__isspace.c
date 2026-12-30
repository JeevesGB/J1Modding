// _isspace at 00c57932

/* Library Function - Single Match
    _isspace
   
   Library: Visual Studio 2003 Release */

int __cdecl _isspace(int _C)

{
  int iVar1;
  
  if (1 < DAT_00fc0fa4) {
    iVar1 = __isctype(_C,8);
    return iVar1;
  }
  return (byte)PTR_DAT_00fc10e8[_C * 2] & 8;
}

