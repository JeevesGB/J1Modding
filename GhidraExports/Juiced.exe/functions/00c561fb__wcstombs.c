// _wcstombs at 00c561fb

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _wcstombs
   
   Library: Visual Studio 2003 Release */

size_t __cdecl _wcstombs(char *_Dest,wchar_t *_Source,size_t _MaxCount)

{
  char cVar1;
  wchar_t wVar2;
  code *pcVar3;
  wchar_t *pwVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  uint uVar8;
  int local_14;
  char local_10 [8];
  undefined4 local_8;
  
  pcVar3 = DAT_0104d53a;
  sVar7 = 0;
  local_8 = DAT_00fc0fb0;
  local_14 = 0;
  if (_Dest == (char *)0x0) {
    if (DAT_00f18868 == 0) {
      sVar7 = FUN_00c59d68(_Source);
      return sVar7;
    }
    sVar7 = (*DAT_0104d53a)(DAT_00f18878,0,_Source,0xffffffff,0,0,0,&local_14);
    if ((sVar7 != 0) && (local_14 == 0)) {
LAB_00c563ae:
      return sVar7 - 1;
    }
  }
  else {
    if (_MaxCount == 0) {
      return 0;
    }
    if (DAT_00f18868 == 0) {
      if (_MaxCount == 0) {
        return 0;
      }
      while ((ushort)*_Source < 0x100) {
        _Dest[sVar7] = (char)*_Source;
        wVar2 = *_Source;
        _Source = _Source + 1;
        if (wVar2 == L'\0') {
          return sVar7;
        }
        sVar7 = sVar7 + 1;
        if (_MaxCount <= sVar7) {
          return sVar7;
        }
      }
    }
    else if (DAT_00fc0fa4 == 1) {
      pwVar4 = _Source;
      sVar7 = _MaxCount;
      if (_MaxCount != 0) {
        do {
          if (*pwVar4 == L'\0') break;
          pwVar4 = pwVar4 + 1;
          sVar7 = sVar7 - 1;
        } while (sVar7 != 0);
        if ((sVar7 != 0) && (*pwVar4 == L'\0')) {
          _MaxCount = ((int)pwVar4 - (int)_Source >> 1) + 1;
        }
      }
      sVar7 = (*DAT_0104d53a)(DAT_00f18878,0,_Source,_MaxCount,_Dest,_MaxCount,0,&local_14);
      if ((sVar7 != 0) && (local_14 == 0)) {
        if (_Dest[sVar7 - 1] != '\0') {
          return sVar7;
        }
        goto LAB_00c563ae;
      }
    }
    else {
      iVar5 = (*DAT_0104d53a)(DAT_00f18878,0,_Source,0xffffffff,_Dest,_MaxCount,0,&local_14);
      if (iVar5 == 0) {
        if (local_14 == 0) {
          iVar5 = (*DAT_0104d576)();
          uVar8 = 0;
          if (iVar5 == 0x7a) {
            while( true ) {
              if (_MaxCount <= uVar8) {
                return uVar8;
              }
              iVar5 = (*pcVar3)(DAT_00f18878,0,_Source,1,local_10,DAT_00fc0fa4,0,&local_14);
              if ((iVar5 == 0) || (local_14 != 0)) break;
              if (_MaxCount < iVar5 + uVar8) {
                return uVar8;
              }
              iVar6 = 0;
              if (0 < iVar5) {
                do {
                  cVar1 = local_10[iVar6];
                  _Dest[uVar8] = cVar1;
                  if (cVar1 == '\0') {
                    return uVar8;
                  }
                  iVar6 = iVar6 + 1;
                  uVar8 = uVar8 + 1;
                } while (iVar6 < iVar5);
              }
              _Source = _Source + 1;
            }
          }
        }
      }
      else if (local_14 == 0) {
        return iVar5 - 1;
      }
    }
  }
  _DAT_00f187e8 = 0x2a;
  return 0xffffffff;
}

