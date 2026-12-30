// _LanguageEnumProc@4 at 005d591a

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    _LanguageEnumProc@4
   
   Library: Visual Studio 2003 Release */

uint _LanguageEnumProc_4(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char local_80 [120];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  uVar1 = _LcidFromHexString();
  iVar2 = (*DAT_00724ccc)(uVar1,(-(uint)(DAT_00724cb8 != 0) & 0xfffff002) + 0x1001,local_80,0x78);
  if (iVar2 == 0) {
    DAT_00724cac = 0;
    return 1;
  }
  iVar2 = FUN_005cbe06(DAT_00724cc8,local_80);
  if (iVar2 == 0) {
    if (DAT_00724cb8 == 0) {
      uVar3 = 1;
      goto LAB_005d59ac;
    }
  }
  else {
    if (((DAT_00724cb8 != 0) || (DAT_00724cc4 == 0)) ||
       (iVar2 = __strnicmp(DAT_00724cc8,local_80,DAT_00724cc4), iVar2 != 0)) goto LAB_005d59cb;
    uVar3 = 0;
LAB_005d59ac:
    iVar2 = _TestDefaultLanguage(uVar1,uVar3);
    if (iVar2 == 0) goto LAB_005d59cb;
  }
  DAT_00724cac = DAT_00724cac | 4;
  DAT_00724cb0 = uVar1;
  DAT_00724cb4 = uVar1;
LAB_005d59cb:
  return ~(DAT_00724cac >> 2) & 1;
}

