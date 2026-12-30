// __close at 00fac01c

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
  
  if (0x8488947 < (uint)_FileHandle) {
    uRam0041c614 = 0;
    uRam0041c610 = 9;
                    /* WARNING: Read-only address (ram,0x0041c614) is written */
                    /* WARNING: Read-only address (ram,0x0041c610) is written */
                    /* WARNING: Read-only address (ram,0x0041c610) is written */
                    /* WARNING: Read-only address (ram,0x0041c614) is written */
                    /* WARNING: Read-only address (ram,0x0041c610) is written */
                    /* WARNING: Read-only address (ram,0x0041c614) is written */
    return -1;
  }
  piVar1 = (int *)((_FileHandle >> 5) * 4 + 0x41caa0);
  iVar6 = (_FileHandle & 0x1fU) * 8;
  if ((*(byte *)(*piVar1 + 4 + iVar6) & 1) == 0) {
    uRam0041c610 = 9;
    uRam0041c614 = 0;
    return -1;
  }
  iVar2 = __get_osfhandle(_FileHandle);
  if (iVar2 != -1) {
    if ((_FileHandle == 1) || (_FileHandle == 2)) {
      iVar2 = __get_osfhandle(2);
      iVar3 = __get_osfhandle(1);
      if (iVar3 == iVar2) goto LAB_00fac095;
    }
    iVar2 = __get_osfhandle(_FileHandle);
    iVar4 = (*(code *)0xe80574c9)(iVar2);
    if (iVar4 == 0) {
      uVar5 = (*(code *)0x8bffff34)();
      goto LAB_00fac097;
    }
  }
LAB_00fac095:
  uVar5 = 0;
LAB_00fac097:
  __free_osfhnd(_FileHandle);
  *(undefined1 *)(*piVar1 + 4 + iVar6) = 0;
  if (uVar5 == 0) {
    return 0;
  }
  __dosmaperr(uVar5);
  return -1;
}

