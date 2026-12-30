// FUN_005021d0 at 005021d0

undefined4 FUN_005021d0(LPWIN32_FIND_DATAA param_1,undefined4 *param_2)

{
  LPWIN32_FIND_DATAA lpFindFileData;
  int in_EAX;
  HANDLE pvVar1;
  undefined4 uVar2;
  LPVOID lpBuffer;
  int local_20;
  LPCSTR local_10;
  
  lpFindFileData = param_1;
  FUN_004ff150(in_EAX + 0x14,"\\USERDATA");
  FUN_004ff090();
  if (local_20 != 0) {
    FUN_0059ade0();
  }
  pvVar1 = FindFirstFileA(local_10,lpFindFileData);
  if (pvVar1 == (HANDLE)0xffffffff) {
    if (local_10 != (LPCSTR)0x0) {
      FUN_0059ade0();
    }
    return 0;
  }
  FindClose(pvVar1);
  pvVar1 = CreateFileA(local_10,0x80000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  if (pvVar1 == (HANDLE)0xffffffff) {
    GetLastError();
    if (local_10 != (LPCSTR)0x0) {
      FUN_0059ade0();
    }
    return 0;
  }
  uVar2 = FUN_0059af90();
  lpBuffer = (LPVOID)FUN_0059ad80(lpFindFileData->nFileSizeLow,8,uVar2);
  ReadFile(pvVar1,lpBuffer,lpFindFileData->nFileSizeLow,(LPDWORD)&param_1,(LPOVERLAPPED)0x0);
  CloseHandle(pvVar1);
  *param_2 = lpBuffer;
  if (local_10 != (LPCSTR)0x0) {
    FUN_0059ade0();
  }
  return 1;
}

