// _isdigit at 00c57909

/* Library Function - Single Match
    _isdigit
   
   Library: Visual Studio 2003 Release */

int __cdecl _isdigit(int _C)

{
  int iVar1;
  
  if (1 < DAT_00fc0fa4) {
    iVar1 = __isctype(_C,4);
    return iVar1;
  }
  return (byte)PTR_DAT_00fc10e8[_C * 2] & 4;
}

