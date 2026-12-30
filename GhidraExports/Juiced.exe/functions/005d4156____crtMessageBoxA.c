// ___crtMessageBoxA at 005d4156

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 2003 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  int iVar2;
  undefined1 local_14 [8];
  byte local_c;
  undefined1 local_8 [4];
  
  iVar2 = 0;
  if (DAT_00724c3c == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if ((hModule == (HMODULE)0x0) ||
       (DAT_00724c3c = GetProcAddress(hModule,"MessageBoxA"), DAT_00724c3c == (FARPROC)0x0)) {
      return 0;
    }
    DAT_00724c40 = GetProcAddress(hModule,"GetActiveWindow");
    DAT_00724c44 = GetProcAddress(hModule,"GetLastActivePopup");
    if ((DAT_00724880 == 2) &&
       (DAT_00724c4c = GetProcAddress(hModule,"GetUserObjectInformationA"),
       DAT_00724c4c != (FARPROC)0x0)) {
      DAT_00724c48 = GetProcAddress(hModule,"GetProcessWindowStation");
    }
  }
  if ((DAT_00724c48 == (FARPROC)0x0) ||
     (((iVar1 = (*DAT_00724c48)(), iVar1 != 0 &&
       (iVar1 = (*DAT_00724c4c)(iVar1,1,local_14,0xc,local_8), iVar1 != 0)) && ((local_c & 1) != 0))
     )) {
    if (((DAT_00724c40 != (FARPROC)0x0) && (iVar2 = (*DAT_00724c40)(), iVar2 != 0)) &&
       (DAT_00724c44 != (FARPROC)0x0)) {
      iVar2 = (*DAT_00724c44)(iVar2);
    }
  }
  else if (DAT_0072488c < 4) {
    _UType = _UType | 0x40000;
  }
  else {
    _UType = _UType | 0x200000;
  }
  iVar2 = (*DAT_00724c3c)(iVar2,_LpText,_LpCaption,_UType);
  return iVar2;
}

