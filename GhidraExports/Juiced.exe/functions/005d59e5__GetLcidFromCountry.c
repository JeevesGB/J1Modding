// _GetLcidFromCountry at 005d59e5

/* Library Function - Single Match
    _GetLcidFromCountry
   
   Library: Visual Studio 2003 Release */

void _GetLcidFromCountry(void)

{
  int iVar1;
  
  iVar1 = FUN_005cd6d0(DAT_00724cc0);
  DAT_00724cbc = (uint)(iVar1 == 3);
  EnumSystemLocalesA(_CountryEnumProc_4,1);
  if ((DAT_00724cac & 4) == 0) {
    DAT_00724cac = 0;
  }
  return;
}

