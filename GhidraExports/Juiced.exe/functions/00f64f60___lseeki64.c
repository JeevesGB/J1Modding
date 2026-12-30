// __lseeki64 at 00f64f60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __lseeki64
   
   Library: Visual Studio 2003 Release */

longlong __cdecl __lseeki64(int _FileHandle,longlong _Offset,int _Origin)

{
  int *piVar1;
  byte *pbVar2;
  intptr_t iVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  undefined4 in_stack_00000008;
  undefined4 local_8;
  
  if ((uint)_FileHandle < 0x85d90000) {
    piVar1 = (int *)((_FileHandle >> 5) * 4 + 0x427c60);
    iVar6 = (_FileHandle & 0x1fU) * 8;
    if ((*(byte *)(*piVar1 + 4 + iVar6) & 1) == 0) goto LAB_00f64fe4;
    local_8 = (undefined4)_Offset;
    iVar3 = __get_osfhandle(_FileHandle);
    if (iVar3 == -1) goto LAB_00f64feb;
    iVar4 = (*FUN_0041d12f)(iVar3,in_stack_00000008,&local_8,_Offset._4_4_);
    if (iVar4 != -1) {
LAB_00f64fd3:
      pbVar2 = (byte *)(*piVar1 + 4 + iVar6);
      *pbVar2 = *pbVar2 & 0xfd;
      goto LAB_00f64ffb;
    }
    uVar5 = (*(code *)0x6274e99d)();
    if (uVar5 == 0) goto LAB_00f64fd3;
    __dosmaperr(uVar5);
  }
  else {
LAB_00f64fe4:
                    /* WARNING: Read-only address (ram,0x004276b4) is written */
    uRam004276b4 = 0;
LAB_00f64feb:
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
    uRam004276b0 = 9;
  }
  iVar4 = -1;
  local_8 = 0xffffffff;
LAB_00f64ffb:
  return CONCAT44(local_8,iVar4);
}

