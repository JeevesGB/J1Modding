// __commit at 00f64116

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 2003 Release */

int __cdecl __commit(int _FileHandle)

{
  intptr_t iVar1;
  int iVar2;
  
  iVar2 = iRam004276b4;
  if (((uint)_FileHandle < 0x85d90000) &&
     ((*(byte *)(*(int *)((_FileHandle >> 5) * 4 + 0x427c60) + 4 + (_FileHandle & 0x1fU) * 8) & 1)
      != 0)) {
    iVar1 = __get_osfhandle(_FileHandle);
    iVar2 = (*FUN_0041d173)(iVar1);
    if (iVar2 == 0) {
      iVar2 = (*(code *)0x6274e99d)();
    }
    else {
      iVar2 = 0;
    }
    if (iVar2 == 0) {
      return 0;
    }
  }
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
  iRam004276b4 = iVar2;
  uRam004276b0 = 9;
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
                    /* WARNING: Read-only address (ram,0x004276b4) is written */
  return -1;
}

