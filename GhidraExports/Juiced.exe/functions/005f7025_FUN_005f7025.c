// FUN_005f7025 at 005f7025

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_005f7025(int *param_1,LPCWSTR param_2,int param_3)

{
  int cbMultiByte;
  LPCWSTR lpFileName;
  HANDLE pvVar1;
  undefined4 uVar2;
  LPCWSTR local_a0;
  _OSVERSIONINFOA local_9c;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  local_a0 = (LPCWSTR)0x0;
  if (param_2 == (LPCWSTR)0x0) {
    return 0x8876086c;
  }
  lpFileName = param_2;
  if (param_3 != 0) {
    local_9c.dwOSVersionInfoSize = 0x94;
    GetVersionExA(&local_9c);
    if (local_9c.dwPlatformId != 2) {
      cbMultiByte = WideCharToMultiByte(0xfde9,0,param_2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      lpFileName = (LPCWSTR)FUN_004eea60(cbMultiByte);
      if (lpFileName == (LPCWSTR)0x0) {
        return 0x8007000e;
      }
      WideCharToMultiByte(0xfde9,0,param_2,-1,(LPSTR)lpFileName,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0)
      ;
      param_3 = 0;
      local_a0 = lpFileName;
    }
    if (param_3 != 0) {
      pvVar1 = CreateFileW(lpFileName,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0,(HANDLE)0x0);
      goto LAB_005f7116;
    }
  }
  pvVar1 = CreateFileA((LPCSTR)lpFileName,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0,(HANDLE)0x0);
LAB_005f7116:
  *param_1 = (int)pvVar1;
  FUN_004eead0(local_a0);
  if (*param_1 == -1) {
    GetLastError();
    uVar2 = 0x88760b59;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

