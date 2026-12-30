// ___crtMessageBoxA at 00c5de0b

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
  if (DAT_00f18a18 == (code *)0x0) {
    iVar2 = (*DAT_0104d646)(s_user32_dll_0103d0a8);
    pcVar1 = DAT_0104d64a;
    if ((iVar2 == 0) ||
       (DAT_00f18a18 = (code *)(*DAT_0104d64a)(iVar2,s_MessageBoxA_0103d09c),
       DAT_00f18a18 == (code *)0x0)) {
      return 0;
    }
    DAT_00f18a1c = (code *)(*pcVar1)(iVar2,s_GetActiveWindow_0103d08c);
    DAT_00f18a20 = (code *)(*pcVar1)(iVar2,s_GetLastActivePopup_0103d078);
    if ((DAT_00f187f4 == 2) &&
       (DAT_00f18a28 = (code *)(*pcVar1)(iVar2,s_GetUserObjectInformationA_0103d05c),
       DAT_00f18a28 != (code *)0x0)) {
      DAT_00f18a24 = (code *)(*pcVar1)(iVar2,s_GetProcessWindowStation_0103d044);
    }
  }
  if ((DAT_00f18a24 == (code *)0x0) ||
     (((iVar2 = (*DAT_00f18a24)(), iVar2 != 0 &&
       (iVar2 = (*DAT_00f18a28)(iVar2,1,local_14,0xc,local_8), iVar2 != 0)) && ((local_c & 1) != 0))
     )) {
    if (((DAT_00f18a1c != (code *)0x0) && (iVar3 = (*DAT_00f18a1c)(), iVar3 != 0)) &&
       (DAT_00f18a20 != (code *)0x0)) {
      iVar3 = (*DAT_00f18a20)(iVar3);
    }
  }
  else if (DAT_00f18800 < 4) {
    _UType = _UType | 0x40000;
  }
  else {
    _UType = _UType | 0x200000;
  }
  iVar3 = (*DAT_00f18a18)(iVar3,_LpText,_LpCaption,_UType);
  return iVar3;
}

