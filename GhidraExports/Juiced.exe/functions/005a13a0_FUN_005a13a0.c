// FUN_005a13a0 at 005a13a0

undefined4 FUN_005a13a0(void)

{
  LPCSTR in_EAX;
  HANDLE hFile;
  DWORD local_8;
  undefined1 local_4 [4];
  
  hFile = CreateFileA(in_EAX,0x80000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    return 0;
  }
  ReadFile(hFile,local_4,4,&local_8,(LPOVERLAPPED)0x0);
  CloseHandle(hFile);
  return local_8;
}

