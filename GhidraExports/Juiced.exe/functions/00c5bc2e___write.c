// __write at 00c5bc2e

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
  uint uVar6;
  int iVar7;
  int unaff_EDI;
  int iVar8;
  int local_41c;
  int local_418;
  int local_414;
  char *local_410;
  char local_40c [1028];
  undefined4 local_8;
  
  local_8 = DAT_00fc0fb0;
  if ((uint)_FileHandle < DAT_00f1a548) {
    piVar1 = &DAT_00f1a560 + (_FileHandle >> 5);
    iVar7 = (_FileHandle & 0x1fU) * 8;
    bVar3 = *(byte *)(*piVar1 + 4 + iVar7);
    if ((bVar3 & 1) != 0) {
      local_414 = 0;
      local_41c = 0;
      if (_MaxCharCount == 0) {
        return 0;
      }
      if ((bVar3 & 0x20) != 0) {
        __lseeki64(_FileHandle,0x200000000,unaff_EDI);
      }
      if ((*(byte *)((undefined4 *)(*piVar1 + iVar7) + 1) & 0x80) == 0) {
        iVar8 = (*DAT_0104d592)(*(undefined4 *)(*piVar1 + iVar7),_Buf,_MaxCharCount,&local_418,0);
        if (iVar8 == 0) {
          _FileHandle = (*DAT_0104d576)();
        }
        else {
          _FileHandle = 0;
          local_414 = local_418;
        }
LAB_00c5bd59:
        if (local_414 != 0) {
          return local_414 - local_41c;
        }
        if (_FileHandle != 0) {
          if (_FileHandle == 5) {
            _DAT_00f187e8 = 9;
            DAT_00f187ec = 5;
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
            iVar8 = 0;
            uVar6 = (int)local_410 - (int)_Buf;
            pcVar5 = local_40c;
            do {
              if (_MaxCharCount <= uVar6) break;
              pcVar2 = local_410 + 1;
              cVar4 = *local_410;
              uVar6 = uVar6 + 1;
              if (cVar4 == '\n') {
                local_41c = local_41c + 1;
                *pcVar5 = '\r';
                pcVar5 = pcVar5 + 1;
                iVar8 = iVar8 + 1;
              }
              *pcVar5 = cVar4;
              pcVar5 = pcVar5 + 1;
              iVar8 = iVar8 + 1;
              local_410 = pcVar2;
            } while (iVar8 < 0x400);
            iVar8 = (*DAT_0104d592)(*(undefined4 *)(*piVar1 + iVar7),local_40c,
                                    (int)pcVar5 - (int)local_40c,&local_418,0);
            if (iVar8 == 0) {
              _FileHandle = (*DAT_0104d576)();
              goto LAB_00c5bd59;
            }
            local_414 = local_414 + local_418;
            if ((local_418 < (int)pcVar5 - (int)local_40c) ||
               (_MaxCharCount <= (uint)((int)local_410 - (int)_Buf))) goto LAB_00c5bd59;
          } while( true );
        }
      }
      if (((*(byte *)(*piVar1 + 4 + iVar7) & 0x40) != 0) && (*(char *)_Buf == '\x1a')) {
        return 0;
      }
      _DAT_00f187e8 = 0x1c;
      DAT_00f187ec = 0;
      return -1;
    }
  }
  DAT_00f187ec = 0;
  _DAT_00f187e8 = 9;
  return -1;
}

