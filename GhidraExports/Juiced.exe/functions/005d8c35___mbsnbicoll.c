// __mbsnbicoll at 005d8c35

/* Library Function - Single Match
    __mbsnbicoll
   
   Library: Visual Studio 2003 Release */

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  _ptiddata p_Var1;
  void *pvVar2;
  int iVar3;
  int unaff_EBP;
  
  p_Var1 = __getptd();
  pvVar2 = p_Var1->_tpxcptinfoptrs;
  if (pvVar2 != DAT_007a1f50) {
    pvVar2 = (void *)FUN_005d3cfb();
  }
  if (_MaxCount == 0) {
    return 0;
  }
  iVar3 = ___crtCompareStringA
                    (*(_locale_t *)((int)pvVar2 + 0xc),(LPCWSTR)0x1,(DWORD)_Str1,(LPCSTR)_MaxCount,
                     (int)_Str2,(LPCSTR)_MaxCount,*(int *)((int)pvVar2 + 4),unaff_EBP);
  if (iVar3 == 0) {
    return 0x7fffffff;
  }
  return iVar3 + -2;
}

