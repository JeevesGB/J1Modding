// __NMSG_WRITE at 005cd351

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __NMSG_WRITE
   
   Library: Visual Studio 2003 Release */

void __cdecl __NMSG_WRITE(int param_1)

{
  uint uVar1;
  DWORD DVar2;
  int iVar3;
  HANDLE hFile;
  undefined4 uStackY_14c;
  LPCVOID lpBuffer;
  LPDWORD lpNumberOfBytesWritten;
  LPOVERLAPPED lpOverlapped;
  CHAR local_110 [260];
  undefined1 local_c;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_007032d8)[uVar1 * 2]) break;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x13);
  if (param_1 == (&DAT_007032d8)[uVar1 * 2]) {
    if ((DAT_0072486c == 1) || ((DAT_0072486c == 0 && (DAT_00703044 == 1)))) {
      lpOverlapped = (LPOVERLAPPED)0x0;
      lpNumberOfBytesWritten = (LPDWORD)&param_1;
      DVar2 = FUN_005cd6d0();
      lpBuffer = *(LPCVOID *)(uVar1 * 8 + 0x7032dc);
      hFile = GetStdHandle(0xfffffff4);
      WriteFile(hFile,lpBuffer,DVar2,lpNumberOfBytesWritten,lpOverlapped);
    }
    else if (param_1 != 0xfc) {
      local_c = 0;
      DVar2 = GetModuleFileNameA((HMODULE)0x0,local_110,0x104);
      if (DVar2 == 0) {
        FUN_005d2cb0();
      }
      iVar3 = FUN_005cd6d0();
      if (0x3c < iVar3 + 1U) {
        iVar3 = FUN_005cd6d0();
        _strncpy((char *)((int)&uStackY_14c + iVar3 + 1),"...",3);
      }
      FUN_005cd6d0();
      FUN_005cd6d0();
      thunk_FUN_0041c387();
      FUN_005d2cb0();
      FUN_005d2cc0();
      FUN_005d2cc0();
      FUN_005d2cc0();
      uStackY_14c = 0x5cd47f;
      ___crtMessageBoxA(&stack0xfffffee4,"Microsoft Visual C++ Runtime Library",0x12010);
    }
  }
  return;
}

