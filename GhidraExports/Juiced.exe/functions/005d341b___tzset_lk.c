// __tzset_lk at 005d341b

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __tzset_lk
   
   Library: Visual Studio 2003 Release */

void __tzset_lk(void)

{
  char cVar1;
  char cVar2;
  UINT CodePage;
  char *_Source;
  int iVar3;
  long lVar4;
  DWORD DVar5;
  char *_Str;
  int local_20 [3];
  undefined1 local_14 [8];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_006ca3c8;
  uStack_c = 0x5d3427;
  __lock(7);
  CodePage = DAT_00724ce8;
  local_8 = (undefined *)0x0;
  DAT_00724c2c = 0;
  DAT_00703974 = 0xffffffff;
  DAT_00703968 = 0xffffffff;
  _Source = (char *)__getenv_lk(&DAT_006ca3c4);
  if ((_Source == (char *)0x0) || (*_Source == '\0')) {
    if (DAT_00724c30 != (void *)0x0) {
      _free(DAT_00724c30);
      DAT_00724c30 = (void *)0x0;
    }
    DVar5 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_00724b80);
    if (DVar5 != 0xffffffff) {
      DAT_00724c2c = 1;
      DAT_007038d0 = DAT_00724b80 * 0x3c;
      if (DAT_00724bc6 != 0) {
        DAT_007038d0 = DAT_007038d0 + DAT_00724bd4 * 0x3c;
      }
      if ((DAT_00724c1a == 0) || (DAT_00724c28 == 0)) {
        DAT_007038d4 = 0;
        _DAT_007038d8 = 0;
      }
      else {
        DAT_007038d4 = 1;
        _DAT_007038d8 = (DAT_00724c28 - DAT_00724bd4) * 0x3c;
      }
      iVar3 = WideCharToMultiByte(CodePage,0,(LPCWSTR)&DAT_00724b84,-1,PTR_DAT_00703960,0x3f,
                                  (LPCSTR)0x0,local_20);
      if ((iVar3 == 0) || (local_20[0] != 0)) {
        *PTR_DAT_00703960 = 0;
      }
      else {
        PTR_DAT_00703960[0x3f] = 0;
      }
      iVar3 = WideCharToMultiByte(CodePage,0,(LPCWSTR)&DAT_00724bd8,-1,PTR_DAT_00703964,0x3f,
                                  (LPCSTR)0x0,local_20);
      if ((iVar3 == 0) || (local_20[0] != 0)) {
        *PTR_DAT_00703964 = 0;
      }
      else {
        PTR_DAT_00703964[0x3f] = 0;
      }
    }
  }
  else {
    if (DAT_00724c30 != (void *)0x0) {
      iVar3 = FUN_005d5330(_Source,DAT_00724c30);
      if (iVar3 == 0) goto LAB_005d361f;
      if (DAT_00724c30 != (void *)0x0) {
        _free(DAT_00724c30);
      }
    }
    iVar3 = FUN_005cd6d0(_Source);
    DAT_00724c30 = _malloc(iVar3 + 1);
    if (DAT_00724c30 != (void *)0x0) {
      FUN_005d2cb0(DAT_00724c30,_Source);
      local_8 = (undefined *)0xffffffff;
      FUN_005d3636();
      _strncpy(PTR_DAT_00703960,_Source,3);
      PTR_DAT_00703960[3] = 0;
      _Str = _Source + 3;
      cVar1 = *_Str;
      if (cVar1 == '-') {
        _Str = _Source + 4;
      }
      lVar4 = _atol(_Str);
      DAT_007038d0 = lVar4 * 0xe10;
      for (; (cVar2 = *_Str, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':')))); _Str = _Str + 1) {
      }
      if (*_Str == ':') {
        _Str = _Str + 1;
        lVar4 = _atol(_Str);
        DAT_007038d0 = DAT_007038d0 + lVar4 * 0x3c;
        for (; ('/' < *_Str && (*_Str < ':')); _Str = _Str + 1) {
        }
        if (*_Str == ':') {
          _Str = _Str + 1;
          lVar4 = _atol(_Str);
          DAT_007038d0 = DAT_007038d0 + lVar4;
          for (; ('/' < *_Str && (*_Str < ':')); _Str = _Str + 1) {
          }
        }
      }
      if (cVar1 == '-') {
        DAT_007038d0 = -DAT_007038d0;
      }
      DAT_007038d4 = (int)*_Str;
      if (DAT_007038d4 != 0) {
        _strncpy(PTR_DAT_00703964,_Str,3);
        PTR_DAT_00703964[3] = 0;
        return;
      }
      *PTR_DAT_00703964 = 0;
      return;
    }
  }
LAB_005d361f:
  __local_unwind2(local_14,0xffffffff);
  return;
}

