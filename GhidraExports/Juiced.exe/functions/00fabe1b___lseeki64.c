// __lseeki64 at 00fabe1b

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
  
  if ((uint)_FileHandle < 0x8488948) {
    piVar1 = (int *)((_FileHandle >> 5) * 4 + 0x41caa0);
    iVar6 = (_FileHandle & 0x1fU) * 8;
    if ((*(byte *)(*piVar1 + 4 + iVar6) & 1) == 0) goto LAB_00fabe9f;
    local_8 = (undefined4)_Offset;
    iVar3 = __get_osfhandle(_FileHandle);
    if (iVar3 == -1) goto LAB_00fabea6;
    iVar4 = (*(code *)0xba048b08)(iVar3,in_stack_00000008,&local_8,_Offset._4_4_);
    if (iVar4 != -1) {
LAB_00fabe8e:
      pbVar2 = (byte *)(*piVar1 + 4 + iVar6);
      *pbVar2 = *pbVar2 & 0xfd;
      goto LAB_00fabeb6;
    }
    uVar5 = (*(code *)0x8bffff34)();
    if (uVar5 == 0) goto LAB_00fabe8e;
    __dosmaperr(uVar5);
  }
  else {
LAB_00fabe9f:
                    /* WARNING: Read-only address (ram,0x0041c614) is written */
    uRam0041c614 = 0;
LAB_00fabea6:
                    /* WARNING: Read-only address (ram,0x0041c610) is written */
    uRam0041c610 = 9;
  }
  iVar4 = -1;
  local_8 = 0xffffffff;
LAB_00fabeb6:
  return CONCAT44(local_8,iVar4);
}

