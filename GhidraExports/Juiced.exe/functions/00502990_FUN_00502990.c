// FUN_00502990 at 00502990

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00502990(undefined4 param_1)

{
  HANDLE hFindFile;
  BOOL BVar1;
  int unaff_EBX;
  LPCSTR apCStack_154 [4];
  _WIN32_FIND_DATAA _Stack_144;
  undefined4 uStack_4;
  
  uStack_4 = DAT_0070374c;
  func_0x00502870();
  FUN_004ff150(param_1);
  hFindFile = FindFirstFileA(apCStack_154[0],&_Stack_144);
  if (hFindFile == (HANDLE)0xffffffff) {
    BVar1 = CreateDirectoryA(apCStack_154[0],(LPSECURITY_ATTRIBUTES)0x0);
    if (BVar1 == 0) {
      GetLastError();
      if (apCStack_154[0] != (LPCSTR)0x0) {
        FUN_0059ade0();
      }
      return 0;
    }
  }
  FindClose(hFindFile);
  if (apCStack_154 != (LPCSTR *)(unaff_EBX + 0x24)) {
    thunk_FUN_01060c70();
  }
  if (apCStack_154[0] != (LPCSTR)0x0) {
    FUN_0059ade0();
  }
  return 1;
}

