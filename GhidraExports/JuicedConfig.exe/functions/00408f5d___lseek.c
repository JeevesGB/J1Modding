// __lseek at 00408f5d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __lseek
   
   Library: Visual Studio 2003 Release */

long __cdecl __lseek(int _FileHandle,long _Offset,int _Origin)

{
  byte *pbVar1;
  HANDLE hFile;
  DWORD DVar2;
  ulong uVar3;
  int iVar4;
  
  if ((uint)_FileHandle < DAT_004112cc) {
    iVar4 = (_FileHandle & 0x1fU) * 8;
    if ((*(byte *)((&DAT_004112e0)[_FileHandle >> 5] + 4 + iVar4) & 1) != 0) {
      hFile = (HANDLE)__get_osfhandle(_FileHandle);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_0040fe50 = 9;
        return -1;
      }
      DVar2 = SetFilePointer(hFile,_Offset,(PLONG)0x0,_Origin);
      if (DVar2 == 0xffffffff) {
        uVar3 = GetLastError();
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        pbVar1 = (byte *)((&DAT_004112e0)[_FileHandle >> 5] + 4 + iVar4);
        *pbVar1 = *pbVar1 & 0xfd;
        return DVar2;
      }
      __dosmaperr(uVar3);
      return -1;
    }
  }
  _DAT_0040fe54 = 0;
  _DAT_0040fe50 = 9;
  return -1;
}

