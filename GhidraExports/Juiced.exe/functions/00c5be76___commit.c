// __commit at 00c5be76

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 2003 Release */

int __cdecl __commit(int _FileHandle)

{
  intptr_t iVar1;
  int iVar2;
  
  iVar2 = DAT_00f187ec;
  if (((uint)_FileHandle < DAT_00f1a548) &&
     ((*(byte *)((&DAT_00f1a560)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 8) & 1) != 0)) {
    iVar1 = __get_osfhandle(_FileHandle);
    iVar2 = (*DAT_0104d4e2)(iVar1);
    if (iVar2 == 0) {
      iVar2 = (*DAT_0104d576)();
    }
    else {
      iVar2 = 0;
    }
    if (iVar2 == 0) {
      return 0;
    }
  }
  DAT_00f187ec = iVar2;
  _DAT_00f187e8 = 9;
  return -1;
}

