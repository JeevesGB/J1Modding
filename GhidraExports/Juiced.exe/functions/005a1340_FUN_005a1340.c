// FUN_005a1340 at 005a1340

BOOL FUN_005a1340(LPCVOID param_1,DWORD param_2)

{
  LPCSTR in_EAX;
  HANDLE hFile;
  BOOL BVar1;
  
  hFile = CreateFileA(in_EAX,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    GetLastError();
    return 0;
  }
  BVar1 = WriteFile(hFile,param_1,param_2,&param_2,(LPOVERLAPPED)0x0);
  CloseHandle(hFile);
  return BVar1;
}

