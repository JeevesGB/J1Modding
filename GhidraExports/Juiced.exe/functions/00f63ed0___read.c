// __read at 00f63ed0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __read
   
   Library: Visual Studio 2003 Release */

int __cdecl __read(int _FileHandle,void *_DstBuf,uint _MaxCharCount)

{
  int *piVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  ulong uVar7;
  void *pvVar8;
  char *pcVar9;
  int iVar10;
  int local_14;
  char *local_10;
  char *local_c;
  char local_5;
  
  if ((uint)_FileHandle < 0x85d90000) {
    piVar1 = (int *)((_FileHandle >> 5) * 4 + 0x427c60);
    iVar10 = (_FileHandle & 0x1fU) * 8;
    bVar3 = *(byte *)(*piVar1 + iVar10 + 4);
    if ((bVar3 & 1) != 0) {
      local_10 = (char *)0x0;
      if ((_MaxCharCount == 0) || ((bVar3 & 2) != 0)) {
        uRam004276b0 = 0x28890000;
        uRam004276b4 = 0x89046889;
        return 0;
      }
      pvVar8 = _DstBuf;
      if (((bVar3 & 0x48) != 0) && (*(char *)(*piVar1 + iVar10 + 5) != '\n')) {
        _MaxCharCount = _MaxCharCount - 1;
        *(undefined1 *)_DstBuf = *(undefined1 *)(*piVar1 + 5 + iVar10);
        pvVar8 = (void *)((int)_DstBuf + 1);
        local_10 = (char *)0x1;
        *(undefined1 *)(*piVar1 + 5 + iVar10) = 10;
      }
      iVar6 = (*FUN_0041d06a)(*(undefined4 *)(*piVar1 + iVar10),pvVar8,_MaxCharCount,&local_14,0);
      if (iVar6 == 0) {
        uVar7 = (*(code *)0x6274e99d)();
        if (uVar7 == 5) {
          uRam004276b0 = 9;
          uRam004276b4 = 5;
          return -1;
        }
        if (uVar7 == 0x6d) {
          return 0;
        }
        __dosmaperr(uVar7);
        return -1;
      }
      if ((*(byte *)(*piVar1 + 4 + iVar10) & 0x80) == 0) {
        return (int)local_10 + local_14;
      }
      if ((local_14 == 0) || (*(char *)_DstBuf != '\n')) {
        pbVar2 = (byte *)(*piVar1 + 4 + iVar10);
        *pbVar2 = *pbVar2 & 0xfb;
      }
      else {
        pbVar2 = (byte *)(*piVar1 + 4 + iVar10);
        *pbVar2 = *pbVar2 | 4;
      }
      local_10 = (char *)((int)local_10 + local_14 + (int)_DstBuf);
      local_c = _DstBuf;
      pcVar9 = _DstBuf;
      if (_DstBuf < local_10) {
        do {
          cVar4 = *local_c;
          if (cVar4 == '\x1a') {
            if ((*(byte *)(*piVar1 + 4 + iVar10) & 0x40) == 0) {
              pbVar2 = (byte *)(*piVar1 + 4 + iVar10);
              *pbVar2 = *pbVar2 | 2;
            }
            break;
          }
          if (cVar4 == '\r') {
            if (local_c < local_10 + -1) {
              pcVar5 = local_c + 1;
              if (local_c[1] == '\n') {
                local_c = local_c + 2;
                goto LAB_00f6405e;
              }
LAB_00f64078:
              local_c = pcVar5;
              *pcVar9 = '\r';
            }
            else {
              local_c = local_c + 1;
              iVar6 = (*FUN_0041d06a)(*(undefined4 *)(*piVar1 + iVar10),&local_5,1,&local_14,0);
              if (((iVar6 == 0) && (iVar6 = (*(code *)0x6274e99d)(), pcVar5 = local_c, iVar6 != 0))
                 || (pcVar5 = local_c, local_14 == 0)) goto LAB_00f64078;
              if ((*(byte *)(*piVar1 + 4 + iVar10) & 0x48) == 0) {
                if ((pcVar9 == _DstBuf) && (local_5 == '\n')) goto LAB_00f6405e;
                __lseek(_FileHandle,-1,1);
                pcVar5 = local_c;
                if (local_5 == '\n') goto LAB_00f6407c;
                goto LAB_00f64078;
              }
              if (local_5 == '\n') {
LAB_00f6405e:
                *pcVar9 = '\n';
              }
              else {
                *pcVar9 = '\r';
                *(char *)(*piVar1 + 5 + iVar10) = local_5;
              }
            }
            pcVar9 = pcVar9 + 1;
          }
          else {
            *pcVar9 = cVar4;
            pcVar9 = pcVar9 + 1;
            local_c = local_c + 1;
          }
LAB_00f6407c:
        } while (local_c < local_10);
      }
      return (int)pcVar9 - (int)_DstBuf;
    }
  }
  uRam004276b4 = 0;
  uRam004276b0 = 9;
                    /* WARNING: Read-only address (ram,0x004276b4) is written */
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
                    /* WARNING: Read-only address (ram,0x004276b4) is written */
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
                    /* WARNING: Read-only address (ram,0x004276b4) is written */
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
                    /* WARNING: Read-only address (ram,0x004276b4) is written */
  return -1;
}

