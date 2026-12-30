// ___crtCompareStringA at 005d9307

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Type propagation algorithm not settling */
/* Library Function - Single Match
    ___crtCompareStringA
   
   Library: Visual Studio 2003 Release */

int __cdecl
___crtCompareStringA
          (_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwCmpFlags,LPCSTR _LpString1,
          int _CchCount1,LPCSTR _LpString2,int _CchCount2,int _Code_page)

{
  bool bVar1;
  bool bVar2;
  void *pvVar3;
  int iVar4;
  DWORD DVar5;
  BOOL BVar6;
  BYTE *pBVar7;
  PCNZWCH lpWideCharStr;
  int iVar8;
  LPWSTR lpWideCharStr_00;
  int iVar9;
  size_t unaff_EDI;
  void *_Memory;
  int local_44;
  void *local_3c;
  _cpinfo local_34;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_006cb700;
  uStack_c = 0x5d9313;
  local_20 = DAT_0070374c;
  _Memory = (void *)0x0;
  if (DAT_00724d34 == 0) {
    iVar4 = CompareStringW(0,0,L"",1,L"",1);
    if (iVar4 == 0) {
      DVar5 = GetLastError();
      if (DVar5 == 0x78) {
        DAT_00724d34 = 2;
      }
    }
    else {
      DAT_00724d34 = 1;
    }
  }
  if (0 < (int)_LpString1) {
    _LpString1 = (LPCSTR)_strncnt(_LpString1,unaff_EDI);
  }
  if (0 < (int)_LpString2) {
    _LpString2 = (LPCSTR)_strncnt(_LpString2,unaff_EDI);
  }
  if ((DAT_00724d34 == 2) || (DAT_00724d34 == 0)) {
    local_3c = (void *)0x0;
    if (_Plocinfo == (_locale_t)0x0) {
      _Plocinfo = DAT_00724cd8;
    }
    iVar4 = _CchCount2;
    if (_CchCount2 == 0) {
      iVar4 = DAT_00724ce8;
    }
    iVar8 = FUN_005d7e3e(_Plocinfo);
    if (iVar8 != -1) {
      pvVar3 = (void *)_CchCount1;
      if (iVar8 == iVar4) {
LAB_005d964a:
        _CchCount1 = (int)pvVar3;
        iVar4 = CompareStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(PCNZCH)_DwCmpFlags,
                               (int)_LpString1,(PCNZCH)_CchCount1,(int)_LpString2);
        if (_Memory != (void *)0x0) {
          _free(_Memory);
          _free(local_3c);
          return iVar4;
        }
        return iVar4;
      }
      _Memory = (void *)___convertcp(iVar4,iVar8,_DwCmpFlags,&_LpString1,0,0);
      if (_Memory != (void *)0x0) {
        local_3c = (void *)___convertcp(iVar4,iVar8,_CchCount1,&_LpString2,0,0);
        _DwCmpFlags = (DWORD)_Memory;
        pvVar3 = local_3c;
        if (local_3c != (void *)0x0) goto LAB_005d964a;
        _free(_Memory);
      }
    }
  }
  else if (DAT_00724d34 == 1) {
    bVar2 = false;
    bVar1 = false;
    local_44 = 0;
    if (_CchCount2 == 0) {
      _CchCount2 = DAT_00724ce8;
    }
    if ((_LpString1 == (LPCSTR)0x0) || (_LpString2 == (LPCSTR)0x0)) {
      if (_LpString1 == _LpString2) {
        return 2;
      }
      if (1 < (int)_LpString2) {
        return 1;
      }
      if (1 < (int)_LpString1) {
        return 3;
      }
      BVar6 = GetCPInfo(_CchCount2,&local_34);
      if (BVar6 == 0) {
        return 0;
      }
      if (0 < (int)_LpString1) {
        if (local_34.MaxCharSize < 2) {
          return 3;
        }
        pBVar7 = local_34.LeadByte;
        while( true ) {
          if (local_34.LeadByte[0] == 0) {
            return 3;
          }
          if (pBVar7[1] == 0) break;
          if ((*pBVar7 <= *(byte *)_DwCmpFlags) && (*(byte *)_DwCmpFlags <= pBVar7[1])) {
            return 2;
          }
          pBVar7 = pBVar7 + 2;
          local_34.LeadByte[0] = *pBVar7;
        }
        return 3;
      }
      if (0 < (int)_LpString2) {
        if (local_34.MaxCharSize < 2) {
          return 1;
        }
        pBVar7 = local_34.LeadByte;
        if (local_34.LeadByte[0] != 0) {
          while( true ) {
            if (pBVar7[1] == 0) {
              return 1;
            }
            if ((*pBVar7 <= *(byte *)_CchCount1) && (*(byte *)_CchCount1 <= pBVar7[1])) break;
            pBVar7 = pBVar7 + 2;
            if (*pBVar7 == 0) {
              return 1;
            }
          }
          return 2;
        }
        return 1;
      }
    }
    iVar4 = MultiByteToWideChar(_CchCount2,9,(LPCSTR)_DwCmpFlags,(int)_LpString1,(LPWSTR)0x0,0);
    if (iVar4 != 0) {
      local_8 = (undefined *)0x0;
      lpWideCharStr = (PCNZWCH)&stack0xffffffa0;
      thunk_FUN_0041c387();
      local_8 = (undefined *)0xffffffff;
      local_1c = &stack0xffffffa0;
      if (&stack0x00000000 == (undefined1 *)0x60) {
        local_1c = &stack0xffffffa0;
        lpWideCharStr = _malloc(iVar4 * 2);
        if (lpWideCharStr == (PCNZWCH)0x0) {
          return 0;
        }
        bVar2 = true;
      }
      iVar8 = MultiByteToWideChar(_CchCount2,1,(LPCSTR)_DwCmpFlags,(int)_LpString1,lpWideCharStr,
                                  iVar4);
      if ((iVar8 != 0) &&
         (iVar8 = MultiByteToWideChar(_CchCount2,9,(LPCSTR)_CchCount1,(int)_LpString2,(LPWSTR)0x0,0)
         , iVar8 != 0)) {
        local_8 = (undefined *)0x1;
        lpWideCharStr_00 = (LPWSTR)&stack0xffffffa0;
        thunk_FUN_0041c387();
        local_8 = (undefined *)0xffffffff;
        local_1c = &stack0xffffffa0;
        if (&stack0x00000000 == (undefined1 *)0x60) {
          local_1c = &stack0xffffffa0;
          lpWideCharStr_00 = _malloc(iVar8 * 2);
          if (lpWideCharStr_00 == (LPWSTR)0x0) goto LAB_005d95b5;
          bVar1 = true;
        }
        iVar9 = MultiByteToWideChar(_CchCount2,1,(LPCSTR)_CchCount1,(int)_LpString2,lpWideCharStr_00
                                    ,iVar8);
        if (iVar9 != 0) {
          local_44 = CompareStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar4,
                                    lpWideCharStr_00,iVar8);
        }
        if (bVar1) {
          _free(lpWideCharStr_00);
        }
      }
LAB_005d95b5:
      if (bVar2) {
        _free(lpWideCharStr);
        return local_44;
      }
      return local_44;
    }
  }
  return 0;
}

