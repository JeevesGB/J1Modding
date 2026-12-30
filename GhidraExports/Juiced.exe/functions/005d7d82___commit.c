// __commit at 005d7d82

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 2003 Release */

int __cdecl __commit(int _FileHandle)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD *pDVar2;
  undefined4 *puVar3;
  int iVar4;
  DWORD local_20;
  
  if (DAT_007a21a4 <= (uint)_FileHandle) {
LAB_005d7e2a:
    puVar3 = (undefined4 *)FUN_005d1829();
    *puVar3 = 9;
    return -1;
  }
  iVar4 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)((&DAT_007a21c0)[_FileHandle >> 5] + 4 + iVar4) & 1) == 0) goto LAB_005d7e2a;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)((&DAT_007a21c0)[_FileHandle >> 5] + 4 + iVar4) & 1) != 0) {
    hFile = (HANDLE)__get_osfhandle(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      local_20 = GetLastError();
    }
    else {
      local_20 = 0;
    }
    if (local_20 == 0) goto LAB_005d7e11;
    pDVar2 = (DWORD *)FUN_005d1832();
    *pDVar2 = local_20;
  }
  puVar3 = (undefined4 *)FUN_005d1829();
  *puVar3 = 9;
  local_20 = 0xffffffff;
LAB_005d7e11:
  FUN_005d7e22();
  return local_20;
}

