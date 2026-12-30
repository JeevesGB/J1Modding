// ___get_qualified_locale at 005d5af7

/* Library Function - Single Match
    ___get_qualified_locale
   
   Library: Visual Studio 2003 Release */

BOOL __cdecl ___get_qualified_locale(LPLC_STRINGS _LpInStr,UINT *_LpCodePage,LPLC_STRINGS _LpOutStr)

{
  LCID LVar1;
  undefined2 uVar2;
  int iVar3;
  uint _Value;
  BOOL BVar4;
  
  if (DAT_00724ccc == (code *)0x0) {
    if (DAT_00724880 == 2) {
      DAT_00724ccc = GetLocaleInfoA_exref;
    }
    else {
      DAT_00724ccc = crtGetLocaleInfoA;
    }
  }
  if (_LpInStr == (LPLC_STRINGS)0x0) {
LAB_005d5bd1:
    _GetLcidFromDefault();
LAB_005d5bd6:
    if (DAT_00724cac == 0) {
      return 0;
    }
  }
  else {
    DAT_00724cc0 = _LpInStr->szLanguage + 0x20;
    DAT_00724cc8 = _LpInStr;
    if ((DAT_00724cc0 != (wchar_t *)0x0) && ((char)*DAT_00724cc0 != '\0')) {
      _TranslateName(&PTR_s_america_006cabf0,0x16,&DAT_00724cc0);
    }
    DAT_00724cac = 0;
    if ((DAT_00724cc8 == (LPLC_STRINGS)0x0) || ((char)DAT_00724cc8->szLanguage[0] == '\0')) {
      if ((DAT_00724cc0 == (wchar_t *)0x0) || ((char)*DAT_00724cc0 == '\0')) goto LAB_005d5bd1;
      _GetLcidFromCountry();
      goto LAB_005d5bd6;
    }
    if ((DAT_00724cc0 == (wchar_t *)0x0) || ((char)*DAT_00724cc0 == '\0')) {
      _GetLcidFromLanguage();
    }
    else {
      _GetLcidFromLangCountry();
    }
    if (DAT_00724cac == 0) {
      iVar3 = _TranslateName(&PTR_s_american_006cada0,0x40,&DAT_00724cc8);
      if (iVar3 != 0) {
        if ((DAT_00724cc0 == (wchar_t *)0x0) || ((char)*DAT_00724cc0 == '\0')) {
          _GetLcidFromLanguage();
        }
        else {
          _GetLcidFromLangCountry();
        }
      }
      goto LAB_005d5bd6;
    }
  }
  _Value = _ProcessCodePage();
  if (((_Value == 0) || (BVar4 = IsValidCodePage(_Value & 0xffff), BVar4 == 0)) ||
     (BVar4 = IsValidLocale(DAT_00724cb0,1), LVar1 = DAT_00724cb0, BVar4 == 0)) {
LAB_005d5ca6:
    BVar4 = 0;
  }
  else {
    if (_LpCodePage != (UINT *)0x0) {
      uVar2 = (undefined2)DAT_00724cb4;
      *(short *)_LpCodePage = (short)DAT_00724cb0;
      *(undefined2 *)((int)_LpCodePage + 2) = uVar2;
      *(short *)(_LpCodePage + 1) = (short)_Value;
    }
    if (_LpOutStr != (LPLC_STRINGS)0x0) {
      if ((short)*_LpCodePage == 0x814) {
        FUN_005d2cb0(_LpOutStr,"Norwegian-Nynorsk");
      }
      else {
        iVar3 = (*DAT_00724ccc)(LVar1,0x1001,_LpOutStr,0x40);
        if (iVar3 == 0) goto LAB_005d5ca6;
      }
      iVar3 = (*DAT_00724ccc)(DAT_00724cb4,0x1002,_LpOutStr->szLanguage + 0x20,0x40);
      if (iVar3 == 0) goto LAB_005d5ca6;
      __itoa(_Value,(char *)_LpOutStr->szCountry,10);
    }
    BVar4 = 1;
  }
  return BVar4;
}

