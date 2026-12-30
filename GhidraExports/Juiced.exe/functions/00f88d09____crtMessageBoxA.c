// ___crtMessageBoxA at 00f88d09

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 2003 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 local_14 [8];
  byte local_c;
  undefined1 local_8 [4];
  
  iVar3 = 0;
  if (_DAT_10014b64 == (code *)0x0) {
    iVar2 = (*_DAT_100110c4)(0x10012160);
    pcVar1 = _DAT_10011134;
    if ((iVar2 == 0) ||
       (_DAT_10014b64 = (code *)(*_DAT_10011134)(iVar2,0x10012154), _DAT_10014b64 == (code *)0x0)) {
      return 0;
    }
    _DAT_10014b68 = (code *)(*pcVar1)(iVar2,0x10012144);
    _DAT_10014b6c = (code *)(*pcVar1)(iVar2,0x10012130);
    if ((_DAT_10014998 == 2) &&
       (_DAT_10014b74 = (code *)(*pcVar1)(iVar2,0x10012114), _DAT_10014b74 != (code *)0x0)) {
      _DAT_10014b70 = (code *)(*pcVar1)(iVar2,0x100120fc);
    }
  }
  if ((_DAT_10014b70 == (code *)0x0) ||
     (((iVar2 = (*_DAT_10014b70)(), iVar2 != 0 &&
       (iVar2 = (*_DAT_10014b74)(iVar2,1,local_14,0xc,local_8), iVar2 != 0)) && ((local_c & 1) != 0)
      ))) {
    if (((_DAT_10014b68 != (code *)0x0) && (iVar3 = (*_DAT_10014b68)(), iVar3 != 0)) &&
       (_DAT_10014b6c != (code *)0x0)) {
      iVar3 = (*_DAT_10014b6c)(iVar3);
    }
  }
  else if (_DAT_100149a4 < 4) {
    _UType = _UType | 0x40000;
  }
  else {
    _UType = _UType | 0x200000;
  }
  iVar3 = (*_DAT_10014b64)(iVar3,_LpText,_LpCaption,_UType);
  return iVar3;
}

