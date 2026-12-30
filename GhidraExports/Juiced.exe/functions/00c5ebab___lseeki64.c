// __lseeki64 at 00c5ebab

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __lseeki64
   
   Library: Visual Studio 2003 Release */

longlong __cdecl __lseeki64(int _FileHandle,longlong _Offset,int _Origin)

{
  byte *pbVar1;
  intptr_t iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  undefined4 in_stack_00000008;
  undefined4 local_8;
  
  if ((uint)_FileHandle < DAT_00f1a548) {
    iVar5 = (_FileHandle & 0x1fU) * 8;
    if ((*(byte *)((&DAT_00f1a560)[_FileHandle >> 5] + 4 + iVar5) & 1) == 0) goto LAB_00c5ec2f;
    local_8 = (undefined4)_Offset;
    iVar2 = __get_osfhandle(_FileHandle);
    if (iVar2 == -1) goto LAB_00c5ec36;
    iVar3 = (*DAT_0104d58e)(iVar2,in_stack_00000008,&local_8,_Offset._4_4_);
    if (iVar3 != -1) {
LAB_00c5ec1e:
      pbVar1 = (byte *)((&DAT_00f1a560)[_FileHandle >> 5] + 4 + iVar5);
      *pbVar1 = *pbVar1 & 0xfd;
      goto LAB_00c5ec46;
    }
    uVar4 = (*DAT_0104d576)();
    if (uVar4 == 0) goto LAB_00c5ec1e;
    __dosmaperr(uVar4);
  }
  else {
LAB_00c5ec2f:
    DAT_00f187ec = 0;
LAB_00c5ec36:
    _DAT_00f187e8 = 9;
  }
  iVar3 = -1;
  local_8 = 0xffffffff;
LAB_00c5ec46:
  return CONCAT44(local_8,iVar3);
}

