// ___crtGetLocaleInfoW at 005d8d13

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___crtGetLocaleInfoW
   
   Library: Visual Studio 2003 Release */

int ___crtGetLocaleInfoW(LCID param_1,LCTYPE param_2,LPWSTR param_3,int param_4,UINT param_5)

{
  bool bVar1;
  int iVar2;
  DWORD DVar3;
  size_t _Size;
  LPSTR lpLCData;
  int local_20;
  
  if (DAT_00724d2c == 0) {
    iVar2 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar2 == 0) {
      DVar3 = GetLastError();
      if (DVar3 == 0x78) {
        DAT_00724d2c = 2;
      }
    }
    else {
      DAT_00724d2c = 1;
    }
  }
  if (DAT_00724d2c == 1) {
    iVar2 = GetLocaleInfoW(param_1,param_2,param_3,param_4);
    return iVar2;
  }
  if ((DAT_00724d2c == 2) || (DAT_00724d2c == 0)) {
    local_20 = 0;
    bVar1 = false;
    if (param_5 == 0) {
      param_5 = DAT_00724ce8;
    }
    _Size = GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
    if (_Size != 0) {
      lpLCData = &stack0xffffffc8;
      thunk_FUN_0041c387();
      if (&stack0x00000000 == (undefined1 *)0x38) {
        lpLCData = _malloc(_Size);
        if (lpLCData == (LPSTR)0x0) {
          return 0;
        }
        bVar1 = true;
      }
      iVar2 = GetLocaleInfoA(param_1,param_2,lpLCData,_Size);
      if (iVar2 != 0) {
        if (param_4 == 0) {
          param_4 = 0;
          param_3 = (LPWSTR)0x0;
        }
        local_20 = MultiByteToWideChar(param_5,1,lpLCData,-1,param_3,param_4);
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

