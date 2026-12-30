// _isupper at 00c578b7

/* Library Function - Single Match
    _isupper
   
   Library: Visual Studio 2003 Release */

int __cdecl _isupper(int _C)

{
  int iVar1;
  
  if (1 < DAT_00fc0fa4) {
    iVar1 = __isctype(_C,1);
    return iVar1;
  }
  return (byte)PTR_DAT_00fc10e8[_C * 2] & 1;
}

