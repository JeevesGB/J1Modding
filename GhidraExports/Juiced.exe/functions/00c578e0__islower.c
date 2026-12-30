// _islower at 00c578e0

/* Library Function - Single Match
    _islower
   
   Library: Visual Studio 2003 Release */

int __cdecl _islower(int _C)

{
  int iVar1;
  
  if (1 < DAT_00fc0fa4) {
    iVar1 = __isctype(_C,2);
    return iVar1;
  }
  return (byte)PTR_DAT_00fc10e8[_C * 2] & 2;
}

