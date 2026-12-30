// FUN_005f6ebb at 005f6ebb

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_005f6ebb(undefined4 *param_1,LPCWSTR param_2,int param_3)

{
  int cbMultiByte;
  LPCWSTR lpFileName;
  HANDLE pvVar1;
  DWORD DVar2;
  LPVOID pvVar3;
  LPCWSTR local_a0;
  _OSVERSIONINFOA local_9c;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  local_a0 = (LPCWSTR)0x0;
  if (param_2 == (LPCWSTR)0x0) {
    return 0x8876086c;
  }
  lpFileName = param_2;
  if (param_3 == 0) {
LAB_005f6f99:
    pvVar1 = CreateFileA((LPCSTR)lpFileName,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x10000000,
                         (HANDLE)0x0);
  }
  else {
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
    if (param_3 == 0) goto LAB_005f6f99;
    pvVar1 = CreateFileW(lpFileName,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x10000000,(HANDLE)0x0
                        );
  }
  *param_1 = pvVar1;
  FUN_004eead0(local_a0);
  if ((HANDLE)*param_1 != (HANDLE)0xffffffff) {
    pvVar1 = CreateFileMappingA((HANDLE)*param_1,(LPSECURITY_ATTRIBUTES)0x0,2,0,0,(LPCSTR)0x0);
    param_1[1] = pvVar1;
    if (pvVar1 != (HANDLE)0xffffffff) {
      DVar2 = GetFileSize((HANDLE)*param_1,(LPDWORD)0x0);
      param_1[3] = DVar2;
      if (DVar2 != 0xffffffff) {
        if (DVar2 == 0) {
          param_1[2] = 0;
        }
        else {
          pvVar3 = MapViewOfFile((HANDLE)param_1[1],4,0,0,0);
          param_1[2] = pvVar3;
          if (pvVar3 == (LPVOID)0x0) goto LAB_005f7004;
        }
        return 0;
      }
    }
  }
LAB_005f7004:
  GetLastError();
  return 0x88760b59;
}

