// __strnicmp at 00c57f84

/* Library Function - Single Match
    __strnicmp
   
   Library: Visual Studio 2003 Release */

int __cdecl __strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  int iVar1;
  int iVar2;
  
  if (_MaxCount == 0) {
    return 0;
  }
  if (DAT_00f18868 == 0) {
    iVar1 = ___ascii_strnicmp(_Str1,_Str2,_MaxCount);
    return iVar1;
  }
  do {
    iVar1 = _tolower((uint)(byte)*_Str1);
    _Str1 = (char *)((byte *)_Str1 + 1);
    iVar2 = _tolower((uint)(byte)*_Str2);
    _Str2 = (char *)((byte *)_Str2 + 1);
    _MaxCount = _MaxCount - 1;
    if ((_MaxCount == 0) || (iVar1 == 0)) break;
  } while (iVar1 == iVar2);
  return iVar1 - iVar2;
}

