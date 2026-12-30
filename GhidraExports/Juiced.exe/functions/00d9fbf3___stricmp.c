// __stricmp at 00d9fbf3

/* Library Function - Single Match
    __stricmp
   
   Library: Visual Studio 2003 Release */

int __cdecl __stricmp(char *_Str1,char *_Str2)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00f18868 == 0) {
    iVar1 = ___ascii_stricmp(_Str1,_Str2);
    return iVar1;
  }
  do {
    iVar1 = _tolower((uint)(byte)*_Str1);
    _Str1 = (char *)((byte *)_Str1 + 1);
    iVar2 = _tolower((uint)(byte)*_Str2);
    _Str2 = (char *)((byte *)_Str2 + 1);
    if (iVar1 == 0) break;
  } while (iVar1 == iVar2);
  return iVar1 - iVar2;
}

