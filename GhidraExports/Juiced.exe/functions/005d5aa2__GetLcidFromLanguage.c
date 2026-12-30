// _GetLcidFromLanguage at 005d5aa2

/* Library Function - Single Match
    _GetLcidFromLanguage
   
   Library: Visual Studio 2003 Release */

void _GetLcidFromLanguage(void)

{
  int iVar1;
  
  iVar1 = FUN_005cd6d0(DAT_00724cc8);
  DAT_00724cb8 = (uint)(iVar1 == 3);
  if (iVar1 == 3) {
    DAT_00724cc4 = 2;
  }
  else {
    DAT_00724cc4 = _GetPrimaryLen();
  }
  EnumSystemLocalesA(_LanguageEnumProc_4,1);
  if ((DAT_00724cac & 4) == 0) {
    DAT_00724cac = 0;
  }
  return;
}

