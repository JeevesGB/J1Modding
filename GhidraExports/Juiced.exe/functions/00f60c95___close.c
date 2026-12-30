// __close at 00f60c95

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __close
   
   Library: Visual Studio 2003 Release */

int __cdecl __close(int _FileHandle)

{
  int *piVar1;
  intptr_t iVar2;
  intptr_t iVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  
  if (0x85d8ffff < (uint)_FileHandle) {
    uRam004276b4 = 0;
    uRam004276b0 = 9;
    FUN_0041d056 = (code *)0x6fcc0533;
                    /* WARNING: Read-only address (ram,0x004276b4) is written */
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
                    /* WARNING: Read-only address (ram,0x0041d05c) is written */
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
                    /* WARNING: Read-only address (ram,0x004276b4) is written */
                    /* WARNING: Read-only address (ram,0x0041d05c) is written */
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
                    /* WARNING: Read-only address (ram,0x004276b4) is written */
    return -1;
  }
  piVar1 = (int *)((_FileHandle >> 5) * 4 + 0x427c60);
  iVar6 = (_FileHandle & 0x1fU) * 8;
  if ((*(byte *)(*piVar1 + 4 + iVar6) & 1) == 0) {
    FUN_0041d056 = (code *)0x6fcc0533;
    uRam004276b0 = 9;
    uRam004276b4 = 0;
    return -1;
  }
  iVar2 = __get_osfhandle(_FileHandle);
  if (iVar2 != -1) {
    if ((_FileHandle == 1) || (_FileHandle == 2)) {
      iVar2 = __get_osfhandle(2);
      iVar3 = __get_osfhandle(1);
      if (iVar3 == iVar2) goto LAB_00f60d0e;
    }
    iVar2 = __get_osfhandle(_FileHandle);
    iVar4 = (*FUN_0041d056)(iVar2);
    if (iVar4 == 0) {
      uVar5 = (*(code *)0x6274e99d)();
      goto LAB_00f60d10;
    }
  }
LAB_00f60d0e:
  uVar5 = 0;
LAB_00f60d10:
  __free_osfhnd(_FileHandle);
  *(undefined1 *)(*piVar1 + 4 + iVar6) = 0;
  if (uVar5 == 0) {
    return 0;
  }
  __dosmaperr(uVar5);
  return -1;
}

