// _LangCountryEnumProc@4 at 005d5700

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    _LangCountryEnumProc@4
   
   Library: Visual Studio 2003 Release */

uint _LangCountryEnumProc_4(void)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  char local_80 [120];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  iVar1 = _LcidFromHexString();
  iVar2 = (*DAT_00724ccc)(iVar1,(-(uint)(DAT_00724cbc != 0) & 0xfffff005) + 0x1002,local_80,0x78);
  if (iVar2 == 0) {
    DAT_00724cac = 0;
    return 1;
  }
  iVar2 = FUN_005cbe06(DAT_00724cc0,local_80);
  if (iVar2 == 0) {
    iVar2 = (*DAT_00724ccc)(iVar1,(-(uint)(DAT_00724cb8 != 0) & 0xfffff002) + 0x1001,local_80,0x78);
    if (iVar2 == 0) {
      DAT_00724cac = 0;
      return 1;
    }
    iVar2 = FUN_005cbe06(DAT_00724cc8,local_80);
    if (iVar2 == 0) {
      DAT_00724cac = DAT_00724cac | 0x304;
      DAT_00724cb0 = iVar1;
      DAT_00724cb4 = iVar1;
    }
    else if ((DAT_00724cac & 2) == 0) {
      if ((DAT_00724cc4 == 0) ||
         (iVar2 = __strnicmp(DAT_00724cc8,local_80,DAT_00724cc4), iVar2 != 0)) {
        if (((DAT_00724cac & 1) == 0) && (iVar2 = _TestDefaultCountry(iVar1), iVar2 != 0)) {
          DAT_00724cac = DAT_00724cac | 1;
          DAT_00724cb4 = iVar1;
        }
      }
      else {
        DAT_00724cac = DAT_00724cac | 2;
        DAT_00724cb4 = iVar1;
        sVar3 = FUN_005cd6d0(DAT_00724cc8);
        if (sVar3 == DAT_00724cc4) {
          DAT_00724cb0 = iVar1;
        }
      }
    }
  }
  if ((DAT_00724cac & 0x300) == 0x300) goto LAB_005d58fe;
  iVar2 = (*DAT_00724ccc)(iVar1,(-(uint)(DAT_00724cb8 != 0) & 0xfffff002) + 0x1001,local_80,0x78);
  if (iVar2 == 0) {
    DAT_00724cac = 0;
    return 1;
  }
  iVar2 = FUN_005cbe06(DAT_00724cc8,local_80);
  if (iVar2 == 0) {
    DAT_00724cac = DAT_00724cac | 0x200;
    if (((DAT_00724cb8 == 0) && (DAT_00724cc4 != 0)) &&
       (sVar3 = FUN_005cd6d0(DAT_00724cc8), sVar3 == DAT_00724cc4)) {
      uVar4 = 1;
      goto LAB_005d58dd;
    }
  }
  else {
    if (((DAT_00724cb8 != 0) || (DAT_00724cc4 == 0)) ||
       (iVar2 = __strnicmp(DAT_00724cc8,local_80,DAT_00724cc4), iVar2 != 0)) goto LAB_005d58fe;
    uVar4 = 0;
LAB_005d58dd:
    iVar2 = _TestDefaultLanguage(iVar1,uVar4);
    if (iVar2 == 0) goto LAB_005d58fe;
  }
  DAT_00724cac = DAT_00724cac | 0x100;
  if (DAT_00724cb0 == 0) {
    DAT_00724cb0 = iVar1;
  }
LAB_005d58fe:
  return ~(DAT_00724cac >> 2) & 1;
}

