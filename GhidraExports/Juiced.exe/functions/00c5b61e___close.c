// __close at 00c5b61e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __close
   
   Library: Visual Studio 2003 Release */

int __cdecl __close(int _FileHandle)

{
  intptr_t iVar1;
  intptr_t iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  
  if (DAT_00f1a548 <= (uint)_FileHandle) {
    DAT_00f187ec = 0;
    _DAT_00f187e8 = 9;
    return -1;
  }
  iVar5 = (_FileHandle & 0x1fU) * 8;
  if ((*(byte *)((&DAT_00f1a560)[_FileHandle >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_00f187e8 = 9;
    DAT_00f187ec = 0;
    return -1;
  }
  iVar1 = __get_osfhandle(_FileHandle);
  if (iVar1 != -1) {
    if ((_FileHandle == 1) || (_FileHandle == 2)) {
      iVar1 = __get_osfhandle(2);
      iVar2 = __get_osfhandle(1);
      if (iVar2 == iVar1) goto LAB_00c5b697;
    }
    iVar1 = __get_osfhandle(_FileHandle);
    iVar3 = (*DAT_0104d586)(iVar1);
    if (iVar3 == 0) {
      uVar4 = (*DAT_0104d576)();
      goto LAB_00c5b699;
    }
  }
LAB_00c5b697:
  uVar4 = 0;
LAB_00c5b699:
  __free_osfhnd(_FileHandle);
  *(undefined1 *)((&DAT_00f1a560)[_FileHandle >> 5] + 4 + iVar5) = 0;
  if (uVar4 == 0) {
    return 0;
  }
  __dosmaperr(uVar4);
  return -1;
}

