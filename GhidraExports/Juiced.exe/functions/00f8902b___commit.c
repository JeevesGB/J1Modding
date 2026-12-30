// __commit at 00f8902b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 2003 Release */

int __cdecl __commit(int _FileHandle)

{
  intptr_t iVar1;
  int iVar2;
  
  iVar2 = _DAT_10014990;
  if (((uint)_FileHandle < _DAT_10015e20) &&
     ((*(byte *)(*(int *)(&DAT_10015e40 + (_FileHandle >> 5) * 4) + 4 + (_FileHandle & 0x1fU) * 8) &
      1) != 0)) {
    iVar1 = __get_osfhandle(_FileHandle);
    iVar2 = (*_DAT_100110bc)(iVar1);
    if (iVar2 == 0) {
      iVar2 = (*_DAT_1001104c)();
    }
    else {
      iVar2 = 0;
    }
    if (iVar2 == 0) {
      return 0;
    }
  }
  _DAT_10014990 = iVar2;
  _DAT_1001498c = 9;
  return -1;
}

