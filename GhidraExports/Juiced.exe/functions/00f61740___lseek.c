// __lseek at 00f61740

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __lseek
   
   Library: Visual Studio 2003 Release */

long __cdecl __lseek(int _FileHandle,long _Offset,int _Origin)

{
  int *piVar1;
  byte *pbVar2;
  intptr_t iVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  
  if ((uint)_FileHandle < 0x85d90000) {
    piVar1 = (int *)((_FileHandle >> 5) * 4 + 0x427c60);
    iVar6 = (_FileHandle & 0x1fU) * 8;
    if ((*(byte *)(*piVar1 + 4 + iVar6) & 1) != 0) {
      iVar3 = __get_osfhandle(_FileHandle);
      if (iVar3 == -1) {
        uRam004276b0 = 9;
        return -1;
      }
      iVar4 = (*FUN_0041d12f)(iVar3,_Offset,0,_Origin);
      if (iVar4 == -1) {
        uVar5 = (*(code *)0x6274e99d)();
      }
      else {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        pbVar2 = (byte *)(*piVar1 + 4 + iVar6);
        *pbVar2 = *pbVar2 & 0xfd;
        return iVar4;
      }
      __dosmaperr(uVar5);
      return -1;
    }
  }
  uRam004276b4 = 0;
  uRam004276b0 = 9;
                    /* WARNING: Read-only address (ram,0x004276b4) is written */
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
                    /* WARNING: Read-only address (ram,0x004276b4) is written */
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
                    /* WARNING: Read-only address (ram,0x004276b4) is written */
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
                    /* WARNING: Read-only address (ram,0x004276b4) is written */
  return -1;
}

