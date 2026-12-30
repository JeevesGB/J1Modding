// ___crtGetLocaleInfoA at 005d8e43

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___crtGetLocaleInfoA
   
   Library: Visual Studio 2003 Release */

int __cdecl
___crtGetLocaleInfoA
          (_locale_t _Plocinfo,LPCWSTR _LocaleName,LCTYPE _LCType,LPSTR _LpLCData,int _CchData)

{
  bool bVar1;
  int iVar2;
  DWORD DVar3;
  LPWSTR lpLCData;
  int local_20;
  
  if (DAT_00724d30 == 0) {
    iVar2 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar2 == 0) {
      DVar3 = GetLastError();
      if (DVar3 == 0x78) {
        DAT_00724d30 = 2;
      }
    }
    else {
      DAT_00724d30 = 1;
    }
  }
  if ((DAT_00724d30 == 2) || (DAT_00724d30 == 0)) {
    iVar2 = GetLocaleInfoA((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPSTR)_LCType,(int)_LpLCData);
    return iVar2;
  }
  if (DAT_00724d30 == 1) {
    local_20 = 0;
    bVar1 = false;
    if (_CchData == 0) {
      _CchData = DAT_00724ce8;
    }
    iVar2 = GetLocaleInfoW((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPWSTR)0x0,0);
    if (iVar2 != 0) {
      lpLCData = (LPWSTR)&stack0xffffffc8;
      thunk_FUN_0041c387();
      if (&stack0x00000000 == (undefined1 *)0x38) {
        lpLCData = _malloc(iVar2 * 2);
        if (lpLCData == (LPWSTR)0x0) {
          return 0;
        }
        bVar1 = true;
      }
      iVar2 = GetLocaleInfoW((LCID)_Plocinfo,(LCTYPE)_LocaleName,lpLCData,iVar2);
      if (iVar2 != 0) {
        if (_LpLCData == (LPSTR)0x0) {
          _LpLCData = (LPSTR)0x0;
          _LCType = 0;
        }
        local_20 = WideCharToMultiByte(_CchData,0,lpLCData,-1,(LPSTR)_LCType,(int)_LpLCData,
                                       (LPCSTR)0x0,(LPBOOL)0x0);
      }
      if (bVar1) {
        _free(lpLCData);
        return local_20;
      }
      return local_20;
    }
  }
  return 0;
}

