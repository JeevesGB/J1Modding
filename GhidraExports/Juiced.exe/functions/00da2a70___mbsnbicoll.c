// __mbsnbicoll at 00da2a70

/* Library Function - Single Match
    __mbsnbicoll
   
   Library: Visual Studio 2003 Release */

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  int iVar1;
  int unaff_EBP;
  
  if (_MaxCount == 0) {
    return 0;
  }
  iVar1 = ___crtCompareStringA
                    (DAT_00f1a2fc,(LPCWSTR)0x1,(DWORD)_Str1,(LPCSTR)_MaxCount,(int)_Str2,
                     (LPCSTR)_MaxCount,DAT_00f1a424,unaff_EBP);
  if (iVar1 == 0) {
    return 0x7fffffff;
  }
  return iVar1 + -2;
}

