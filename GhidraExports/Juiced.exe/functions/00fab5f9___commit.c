// __commit at 00fab5f9

/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 2003 Release */

int __cdecl __commit(int _FileHandle)

{
  intptr_t iVar1;
  int iVar2;
  
  iVar2 = iRam0041c614;
  if (((uint)_FileHandle < 0x8488948) &&
     ((*(byte *)(*(int *)((_FileHandle >> 5) * 4 + 0x41caa0) + 4 + (_FileHandle & 0x1fU) * 8) & 1)
      != 0)) {
    iVar1 = __get_osfhandle(_FileHandle);
    iVar2 = (*(code *)0xb9048b08)(iVar1);
    if (iVar2 == 0) {
      iVar2 = (*(code *)0x8bffff34)();
    }
    else {
      iVar2 = 0;
    }
    if (iVar2 == 0) {
      return 0;
    }
  }
                    /* WARNING: Read-only address (ram,0x0041c610) is written */
  iRam0041c614 = iVar2;
  uRam0041c610 = 9;
                    /* WARNING: Read-only address (ram,0x0041c610) is written */
                    /* WARNING: Read-only address (ram,0x0041c614) is written */
  return -1;
}

