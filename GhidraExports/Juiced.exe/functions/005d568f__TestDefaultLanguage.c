// _TestDefaultLanguage at 005d568f

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    _TestDefaultLanguage
   
   Library: Visual Studio 2003 Release */

undefined4 _TestDefaultLanguage(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_80 [120];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  iVar1 = (*DAT_00724ccc)(param_1 & 0x3ff | 0x400,1,local_80,0x78);
  if (iVar1 == 0) {
LAB_005d56ef:
    uVar4 = 0;
  }
  else {
    uVar2 = _LcidFromHexString();
    if ((param_1 != uVar2) && (param_2 != 0)) {
      iVar1 = FUN_005cd6d0(DAT_00724cc8);
      iVar3 = _GetPrimaryLen();
      if (iVar3 == iVar1) goto LAB_005d56ef;
    }
    uVar4 = 1;
  }
  return uVar4;
}

