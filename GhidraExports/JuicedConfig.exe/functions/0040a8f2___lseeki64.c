// __lseeki64 at 0040a8f2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __lseeki64
   
   Library: Visual Studio 2003 Release */

longlong __cdecl __lseeki64(int _FileHandle,longlong _Offset,int _Origin)

{
  byte *pbVar1;
  HANDLE hFile;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG in_stack_00000008;
  LONG local_8;
  
  if ((uint)_FileHandle < DAT_004112cc) {
    iVar4 = (_FileHandle & 0x1fU) * 8;
    if ((*(byte *)((&DAT_004112e0)[_FileHandle >> 5] + 4 + iVar4) & 1) == 0) goto LAB_0040a976;
    local_8 = (LONG)_Offset;
    hFile = (HANDLE)__get_osfhandle(_FileHandle);
    if (hFile == (HANDLE)0xffffffff) goto LAB_0040a97d;
    DVar2 = SetFilePointer(hFile,in_stack_00000008,&local_8,_Offset._4_4_);
    if (DVar2 != 0xffffffff) {
LAB_0040a965:
      pbVar1 = (byte *)((&DAT_004112e0)[_FileHandle >> 5] + 4 + iVar4);
      *pbVar1 = *pbVar1 & 0xfd;
      goto LAB_0040a98d;
    }
    DVar3 = GetLastError();
    if (DVar3 == 0) goto LAB_0040a965;
    __dosmaperr(DVar3);
  }
  else {
LAB_0040a976:
    _DAT_0040fe54 = 0;
LAB_0040a97d:
    _DAT_0040fe50 = 9;
  }
  DVar2 = 0xffffffff;
  local_8 = -1;
LAB_0040a98d:
  return CONCAT44(local_8,DVar2);
}

