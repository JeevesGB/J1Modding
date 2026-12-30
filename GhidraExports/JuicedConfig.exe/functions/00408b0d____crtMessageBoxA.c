// ___crtMessageBoxA at 00408b0d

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
  if (DAT_0040ffb4 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if ((hModule == (HMODULE)0x0) ||
       (DAT_0040ffb4 = GetProcAddress(hModule,"MessageBoxA"), DAT_0040ffb4 == (FARPROC)0x0)) {
      return 0;
    }
    DAT_0040ffb8 = GetProcAddress(hModule,"GetActiveWindow");
    DAT_0040ffbc = GetProcAddress(hModule,"GetLastActivePopup");
    if ((DAT_0040fe5c == 2) &&
       (DAT_0040ffc4 = GetProcAddress(hModule,"GetUserObjectInformationA"),
       DAT_0040ffc4 != (FARPROC)0x0)) {
      DAT_0040ffc0 = GetProcAddress(hModule,"GetProcessWindowStation");
    }
  }
  if ((DAT_0040ffc0 == (FARPROC)0x0) ||
     (((iVar1 = (*DAT_0040ffc0)(), iVar1 != 0 &&
       (iVar1 = (*DAT_0040ffc4)(iVar1,1,local_14,0xc,local_8), iVar1 != 0)) && ((local_c & 1) != 0))
     )) {
    if (((DAT_0040ffb8 != (FARPROC)0x0) && (iVar2 = (*DAT_0040ffb8)(), iVar2 != 0)) &&
       (DAT_0040ffbc != (FARPROC)0x0)) {
      iVar2 = (*DAT_0040ffbc)(iVar2);
    }
  }
  else if (DAT_0040fe68 < 4) {
    _UType = _UType | 0x40000;
  }
  else {
    _UType = _UType | 0x200000;
  }
  iVar2 = (*DAT_0040ffb4)(iVar2,_LpText,_LpCaption,_UType);
  return iVar2;
}

