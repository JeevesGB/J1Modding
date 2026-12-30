// _CountryEnumProc@4 at 005d55fb

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    _CountryEnumProc@4
   
   Library: Visual Studio 2003 Release */

uint _CountryEnumProc_4(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_80 [120];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  uVar1 = _LcidFromHexString();
  iVar2 = (*DAT_00724ccc)(uVar1,(-(uint)(DAT_00724cbc != 0) & 0xfffff005) + 0x1002,local_80,0x78);
  if (iVar2 == 0) {
    DAT_00724cac = 0;
    uVar3 = 1;
  }
  else {
    iVar2 = FUN_005cbe06(DAT_00724cc0,local_80);
    if (iVar2 == 0) {
      iVar2 = _TestDefaultCountry(uVar1);
      if (iVar2 != 0) {
        DAT_00724cac = DAT_00724cac | 4;
        DAT_00724cb0 = uVar1;
        DAT_00724cb4 = uVar1;
      }
    }
    uVar3 = ~(DAT_00724cac >> 2) & 1;
  }
  return uVar3;
}

