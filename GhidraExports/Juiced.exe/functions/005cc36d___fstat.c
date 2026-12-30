// __fstat at 005cc36d

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __fstat
   
   Library: Visual Studio 2003 Release */

undefined4 __fstat(uint param_1,uint *param_2)

{
  int *piVar1;
  ushort uVar2;
  DWORD DVar3;
  undefined4 *puVar4;
  BOOL BVar5;
  uint uVar6;
  int iVar7;
  _BY_HANDLE_FILE_INFORMATION local_7c;
  _SYSTEMTIME local_48;
  _FILETIME local_38;
  BOOL local_30;
  uint local_2c;
  uint local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_006c9578;
  uStack_c = 0x5cc379;
  local_20 = 0;
  if (DAT_007a21a4 <= param_1) {
LAB_005cc615:
    puVar4 = (undefined4 *)FUN_005d1829();
    *puVar4 = 9;
    return 0xffffffff;
  }
  piVar1 = &DAT_007a21c0 + ((int)param_1 >> 5);
  iVar7 = (param_1 & 0x1f) * 0x24;
  local_24 = piVar1;
  if ((*(byte *)(*piVar1 + 4 + iVar7) & 1) == 0) goto LAB_005cc615;
  __lock_fhandle(param_1);
  local_8 = (undefined *)0x0;
  if ((*(byte *)((undefined4 *)(*piVar1 + iVar7) + 1) & 1) == 0) {
LAB_005cc3f3:
    puVar4 = (undefined4 *)FUN_005d1829();
    *puVar4 = 9;
  }
  else {
    DVar3 = GetFileType(*(HANDLE *)(*piVar1 + iVar7));
    local_2c = DVar3 & 0xffff7fff;
    if (local_2c != 1) {
      if ((local_2c == 2) || (local_2c == 3)) {
        *(ushort *)((int)param_2 + 6) = ((local_2c != 2) - 1 & 0x1000) + 0x1000;
        *param_2 = param_1;
        param_2[4] = param_1;
        *(undefined2 *)(param_2 + 2) = 1;
        *(undefined2 *)(param_2 + 1) = 0;
        *(undefined2 *)(param_2 + 3) = 0;
        *(undefined2 *)((int)param_2 + 10) = 0;
        param_2[8] = 0;
        param_2[7] = 0;
        param_2[6] = 0;
        if (local_2c == 2) {
          param_2[5] = 0;
        }
        else {
          local_30 = PeekNamedPipe(*(HANDLE *)(*local_24 + iVar7),(LPVOID)0x0,0,(LPDWORD)0x0,
                                   &local_28,(LPDWORD)0x0);
          param_2[5] = -(uint)(local_30 != 0) & local_28;
        }
        goto LAB_005cc402;
      }
      if (local_2c != 0) goto LAB_005cc4ad;
      goto LAB_005cc3f3;
    }
    *(undefined2 *)((int)param_2 + 6) = 0;
    *(undefined2 *)(param_2 + 3) = 0;
    *(undefined2 *)((int)param_2 + 10) = 0;
    *(undefined2 *)(param_2 + 1) = 0;
    *(undefined2 *)(param_2 + 2) = 1;
    BVar5 = GetFileInformationByHandle(*(HANDLE *)(*local_24 + iVar7),&local_7c);
    if (BVar5 == 0) {
LAB_005cc4ad:
      DVar3 = GetLastError();
      __dosmaperr(DVar3);
    }
    else {
      if (((byte)local_7c.dwFileAttributes & 1) == 0) {
        uVar2 = *(ushort *)((int)param_2 + 6) | 0x1b6;
      }
      else {
        uVar2 = *(ushort *)((int)param_2 + 6) | 0x124;
      }
      *(ushort *)((int)param_2 + 6) = uVar2;
      BVar5 = FileTimeToLocalFileTime(&local_7c.ftLastWriteTime,&local_38);
      if ((BVar5 != 0) && (BVar5 = FileTimeToSystemTime(&local_38,&local_48), BVar5 != 0)) {
        uVar6 = FUN_005d3205(local_48.wYear,local_48.wMonth,local_48.wDay,local_48.wHour,
                             local_48.wMinute,local_48.wSecond,0xffffffff);
        param_2[7] = uVar6;
        if ((local_7c.ftLastAccessTime.dwLowDateTime != 0) ||
           (local_7c.ftLastAccessTime.dwHighDateTime != 0)) {
          BVar5 = FileTimeToLocalFileTime(&local_7c.ftLastAccessTime,&local_38);
          if ((BVar5 == 0) || (BVar5 = FileTimeToSystemTime(&local_38,&local_48), BVar5 == 0))
          goto LAB_005cc3fe;
          uVar6 = FUN_005d3205(local_48.wYear,local_48.wMonth,local_48.wDay,local_48.wHour,
                               local_48.wMinute,local_48.wSecond,0xffffffff);
        }
        param_2[6] = uVar6;
        if ((local_7c.ftCreationTime.dwLowDateTime == 0) &&
           (local_7c.ftCreationTime.dwHighDateTime == 0)) {
          uVar6 = param_2[7];
        }
        else {
          BVar5 = FileTimeToLocalFileTime(&local_7c.ftCreationTime,&local_38);
          if ((BVar5 == 0) || (BVar5 = FileTimeToSystemTime(&local_38,&local_48), BVar5 == 0))
          goto LAB_005cc3fe;
          uVar6 = FUN_005d3205(local_48.wYear,local_48.wMonth,local_48.wDay,local_48.wHour,
                               local_48.wMinute,local_48.wSecond,0xffffffff);
        }
        param_2[8] = uVar6;
        param_2[5] = local_7c.nFileSizeLow;
        *(ushort *)((int)param_2 + 6) = *(ushort *)((int)param_2 + 6) | 0x8000;
        *param_2 = 0;
        param_2[4] = 0;
        goto LAB_005cc402;
      }
    }
  }
LAB_005cc3fe:
  local_20 = 0xffffffff;
LAB_005cc402:
  local_8 = (undefined *)0xffffffff;
  FUN_005cc60b();
  return local_20;
}

