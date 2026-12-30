// __close at 0040b7ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __close
   
   Library: Visual Studio 2003 Release */

int __cdecl __close(int _FileHandle)

{
  intptr_t iVar1;
  intptr_t iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_004112cc <= (uint)_FileHandle) {
    _DAT_0040fe54 = 0;
    _DAT_0040fe50 = 9;
    return -1;
  }
  iVar5 = (_FileHandle & 0x1fU) * 8;
  if ((*(byte *)((&DAT_004112e0)[_FileHandle >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_0040fe50 = 9;
    _DAT_0040fe54 = 0;
    return -1;
  }
  iVar1 = __get_osfhandle(_FileHandle);
  if (iVar1 != -1) {
    if ((_FileHandle == 1) || (_FileHandle == 2)) {
      iVar1 = __get_osfhandle(2);
      iVar2 = __get_osfhandle(1);
      if (iVar2 == iVar1) goto LAB_0040b865;
    }
    hObject = (HANDLE)__get_osfhandle(_FileHandle);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_0040b867;
    }
  }
LAB_0040b865:
  DVar4 = 0;
LAB_0040b867:
  __free_osfhnd(_FileHandle);
  *(undefined1 *)((&DAT_004112e0)[_FileHandle >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  __dosmaperr(DVar4);
  return -1;
}

