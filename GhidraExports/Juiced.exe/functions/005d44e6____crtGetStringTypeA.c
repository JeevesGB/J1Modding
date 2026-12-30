// ___crtGetStringTypeA at 005d44e6

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 2003 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  bool bVar1;
  BOOL BVar2;
  DWORD DVar3;
  size_t _Size;
  LPCWSTR lpWideCharStr;
  int cchSrc;
  LPWORD pWVar4;
  LCID Locale;
  void *_Memory;
  LPWORD pWVar5;
  BOOL local_28;
  WORD local_20 [2];
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_006ca488;
  uStack_c = 0x5d44f2;
  _Memory = (void *)0x0;
  if (DAT_00724c9c == 0) {
    BVar2 = GetStringTypeW(1,L"",1,local_20);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      if (DVar3 == 0x78) {
        DAT_00724c9c = 2;
      }
    }
    else {
      DAT_00724c9c = 1;
    }
  }
  if ((DAT_00724c9c == 2) || (DAT_00724c9c == 0)) {
    Locale = _Code_page;
    if (_Code_page == 0) {
      Locale = DAT_00724cd8;
    }
    pWVar5 = _LpCharType;
    if (_LpCharType == (LPWORD)0x0) {
      pWVar5 = DAT_00724ce8;
    }
    pWVar4 = (LPWORD)FUN_005d7e3e(Locale);
    if ((pWVar4 != (LPWORD)0xffffffff) &&
       ((pWVar4 == pWVar5 ||
        (_Memory = (void *)___convertcp(pWVar5,pWVar4,_DWInfoType,&_LpSrcStr,0,0),
        _DWInfoType = (DWORD)_Memory, _Memory != (void *)0x0)))) {
      BVar2 = GetStringTypeA(Locale,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                             (LPWORD)_CchSrc);
      if (_Memory != (void *)0x0) {
        _free(_Memory);
        return BVar2;
      }
      return BVar2;
    }
  }
  else if (DAT_00724c9c == 1) {
    local_28 = 0;
    bVar1 = false;
    if (_LpCharType == (LPWORD)0x0) {
      _LpCharType = DAT_00724ce8;
    }
    _Size = MultiByteToWideChar((UINT)_LpCharType,(uint)(_BError != 0) * 8 + 1,(LPCSTR)_DWInfoType,
                                (int)_LpSrcStr,(LPWSTR)0x0,0);
    if (_Size != 0) {
      local_8 = (undefined *)0x0;
      lpWideCharStr = (LPCWSTR)&stack0xffffffc4;
      thunk_FUN_0041c387();
      local_1c = &stack0xffffffc4;
      _memset(&stack0xffffffc4,0,_Size * 2);
      local_8 = (undefined *)0xffffffff;
      if (&stack0x00000000 == (undefined1 *)0x3c) {
        lpWideCharStr = _calloc(2,_Size);
        if (lpWideCharStr == (LPCWSTR)0x0) {
          return 0;
        }
        bVar1 = true;
      }
      cchSrc = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                   lpWideCharStr,_Size);
      if (cchSrc != 0) {
        local_28 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,cchSrc,(LPWORD)_CchSrc);
      }
      if (bVar1) {
        _free(lpWideCharStr);
        return local_28;
      }
      return local_28;
    }
  }
  return 0;
}

