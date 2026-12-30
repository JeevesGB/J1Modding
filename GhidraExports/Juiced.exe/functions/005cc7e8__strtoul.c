// _strtoul at 005cc7e8

/* Library Function - Single Match
    _strtoul
   
   Library: Visual Studio 2003 Release */

ulong __cdecl _strtoul(char *_Str,char **_EndPtr,int _Radix)

{
  ulong uVar1;
  
  uVar1 = strtoxl(_Str,_EndPtr,_Radix,1);
  return uVar1;
}

