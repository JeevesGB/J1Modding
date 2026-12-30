// _isspace at 00f5e8b8

/* WARNING: Removing unreachable block (ram,0x00f5e8cf) */
/* Library Function - Single Match
    _isspace
   
   Library: Visual Studio 2003 Release */

int __cdecl _isspace(int _C)

{
  int iVar1;
  
  iVar1 = __isctype(_C,8);
  return iVar1;
}

