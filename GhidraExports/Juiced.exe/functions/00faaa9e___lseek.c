// __lseek at 00faaa9e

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
  
  if ((uint)_FileHandle < 0x8488948) {
    piVar1 = (int *)((_FileHandle >> 5) * 4 + 0x41caa0);
    iVar6 = (_FileHandle & 0x1fU) * 8;
    if ((*(byte *)(*piVar1 + 4 + iVar6) & 1) != 0) {
      iVar3 = __get_osfhandle(_FileHandle);
      if (iVar3 == -1) {
        uRam0041c610 = 9;
        return -1;
      }
      iVar4 = (*(code *)0xba048b08)(iVar3,_Offset,0,_Origin);
      if (iVar4 == -1) {
        uVar5 = (*(code *)0x8bffff34)();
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
  uRam0041c614 = 0;
  uRam0041c610 = 9;
                    /* WARNING: Read-only address (ram,0x0041c614) is written */
                    /* WARNING: Read-only address (ram,0x0041c610) is written */
                    /* WARNING: Read-only address (ram,0x0041c614) is written */
                    /* WARNING: Read-only address (ram,0x0041c610) is written */
                    /* WARNING: Read-only address (ram,0x0041c614) is written */
                    /* WARNING: Read-only address (ram,0x0041c610) is written */
                    /* WARNING: Read-only address (ram,0x0041c614) is written */
  return -1;
}

