// _GetLcidFromLangCountry at 005d5a1c

/* Library Function - Single Match
    _GetLcidFromLangCountry
   
   Library: Visual Studio 2003 Release */

void _GetLcidFromLangCountry(void)

{
  int iVar1;
  
  iVar1 = FUN_005cd6d0(DAT_00724cc8);
  DAT_00724cb8 = (uint)(iVar1 == 3);
  iVar1 = FUN_005cd6d0(DAT_00724cc0);
  DAT_00724cbc = (uint)(iVar1 == 3);
  DAT_00724cb0 = 0;
  if (DAT_00724cb8 == 0) {
    DAT_00724cc4 = _GetPrimaryLen();
  }
  else {
    DAT_00724cc4 = 2;
  }
  EnumSystemLocalesA(_LangCountryEnumProc_4,1);
  if ((((DAT_00724cac & 0x100) == 0) || ((DAT_00724cac & 0x200) == 0)) || ((DAT_00724cac & 7) == 0))
  {
    DAT_00724cac = 0;
  }
  return;
}

