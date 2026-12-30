// __lseek at 00c5b9c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __lseek
   
   Library: Visual Studio 2003 Release */

long __cdecl __lseek(int _FileHandle,long _Offset,int _Origin)

{
  byte *pbVar1;
  intptr_t iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  
  if ((uint)_FileHandle < DAT_00f1a548) {
    iVar5 = (_FileHandle & 0x1fU) * 8;
    if ((*(byte *)((&DAT_00f1a560)[_FileHandle >> 5] + 4 + iVar5) & 1) != 0) {
      iVar2 = __get_osfhandle(_FileHandle);
      if (iVar2 == -1) {
        _DAT_00f187e8 = 9;
        return -1;
      }
      iVar3 = (*DAT_0104d58e)(iVar2,_Offset,0,_Origin);
      if (iVar3 == -1) {
        uVar4 = (*DAT_0104d576)();
      }
      else {
        uVar4 = 0;
      }
      if (uVar4 == 0) {
        pbVar1 = (byte *)((&DAT_00f1a560)[_FileHandle >> 5] + 4 + iVar5);
        *pbVar1 = *pbVar1 & 0xfd;
        return iVar3;
      }
      __dosmaperr(uVar4);
      return -1;
    }
  }
  DAT_00f187ec = 0;
  _DAT_00f187e8 = 9;
  return -1;
}

