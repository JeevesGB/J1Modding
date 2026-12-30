// __write at 00408fe9

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __write
   
   Library: Visual Studio 2003 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int *piVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  char *pcVar5;
  BOOL BVar6;
  uint uVar7;
  int iVar8;
  int unaff_EDI;
  int iVar9;
  int local_41c;
  DWORD local_418;
  DWORD local_414;
  char *local_410;
  char local_40c [1028];
  undefined4 local_8;
  
  local_8 = DAT_0040f104;
  if ((uint)_FileHandle < DAT_004112cc) {
    piVar1 = &DAT_004112e0 + (_FileHandle >> 5);
    iVar8 = (_FileHandle & 0x1fU) * 8;
    bVar3 = *(byte *)(*piVar1 + 4 + iVar8);
    if ((bVar3 & 1) != 0) {
      local_414 = 0;
      local_41c = 0;
      if (_MaxCharCount == 0) {
        return 0;
      }
      if ((bVar3 & 0x20) != 0) {
        __lseeki64(_FileHandle,0x200000000,unaff_EDI);
      }
      if ((*(byte *)((undefined4 *)(*piVar1 + iVar8) + 1) & 0x80) == 0) {
        BVar6 = WriteFile(*(HANDLE *)(*piVar1 + iVar8),_Buf,_MaxCharCount,&local_418,
                          (LPOVERLAPPED)0x0);
        if (BVar6 == 0) {
          _FileHandle = GetLastError();
        }
        else {
          _FileHandle = 0;
          local_414 = local_418;
        }
LAB_00409114:
        if (local_414 != 0) {
          return local_414 - local_41c;
        }
        if (_FileHandle != 0) {
          if (_FileHandle == 5) {
            _DAT_0040fe50 = 9;
            _DAT_0040fe54 = 5;
            return -1;
          }
          __dosmaperr(_FileHandle);
          return -1;
        }
      }
      else {
        local_410 = _Buf;
        _FileHandle = 0;
        if (_MaxCharCount != 0) {
          do {
            iVar9 = 0;
            uVar7 = (int)local_410 - (int)_Buf;
            pcVar5 = local_40c;
            do {
              if (_MaxCharCount <= uVar7) break;
              pcVar2 = local_410 + 1;
              cVar4 = *local_410;
              uVar7 = uVar7 + 1;
              if (cVar4 == '\n') {
                local_41c = local_41c + 1;
                *pcVar5 = '\r';
                pcVar5 = pcVar5 + 1;
                iVar9 = iVar9 + 1;
              }
              *pcVar5 = cVar4;
              pcVar5 = pcVar5 + 1;
              iVar9 = iVar9 + 1;
              local_410 = pcVar2;
            } while (iVar9 < 0x400);
            BVar6 = WriteFile(*(HANDLE *)(*piVar1 + iVar8),local_40c,(int)pcVar5 - (int)local_40c,
                              &local_418,(LPOVERLAPPED)0x0);
            if (BVar6 == 0) {
              _FileHandle = GetLastError();
              goto LAB_00409114;
            }
            local_414 = local_414 + local_418;
            if (((int)local_418 < (int)pcVar5 - (int)local_40c) ||
               (_MaxCharCount <= (uint)((int)local_410 - (int)_Buf))) goto LAB_00409114;
          } while( true );
        }
      }
      if (((*(byte *)(*piVar1 + 4 + iVar8) & 0x40) != 0) && (*(char *)_Buf == '\x1a')) {
        return 0;
      }
      _DAT_0040fe50 = 0x1c;
      _DAT_0040fe54 = 0;
      return -1;
    }
  }
  _DAT_0040fe54 = 0;
  _DAT_0040fe50 = 9;
  return -1;
}

