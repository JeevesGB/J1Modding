// __chsize_lk at 005d8af4

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __chsize_lk
   
   Library: Visual Studio 2003 Release */

int __chsize_lk(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  HANDLE hFile;
  BOOL BVar4;
  DWORD *pDVar5;
  DWORD DVar6;
  int iVar7;
  undefined1 local_1008 [4064];
  undefined4 uStackY_28;
  int iStackY_24;
  
  thunk_FUN_0041c387();
  iVar7 = 0;
  iVar1 = __lseek_lk();
  if ((iVar1 == -1) || (iVar1 = __lseek_lk(), iVar1 == -1)) {
    iVar7 = -1;
  }
  else {
    param_2 = param_2 - iVar1;
    if (param_2 < 1) {
      if (param_2 < 0) {
        __lseek_lk();
        iStackY_24 = 0x5d8bde;
        hFile = (HANDLE)__get_osfhandle(param_1);
        BVar4 = SetEndOfFile(hFile);
        iVar7 = (BVar4 != 0) - 1;
        if (iVar7 == -1) {
          puVar3 = (undefined4 *)FUN_005d1829();
          *puVar3 = 0xd;
          pDVar5 = (DWORD *)FUN_005d1832();
          DVar6 = GetLastError();
          *pDVar5 = DVar6;
        }
      }
    }
    else {
      _memset(local_1008,0,0x1000);
      iStackY_24 = param_1;
      uStackY_28 = 0x5d8b6c;
      __setmode_lk();
      do {
        iVar1 = __write_lk();
        if (iVar1 == -1) {
          piVar2 = (int *)FUN_005d1832();
          if (*piVar2 == 5) {
            puVar3 = (undefined4 *)FUN_005d1829();
            *puVar3 = 0xd;
          }
          iVar7 = -1;
          break;
        }
        param_2 = param_2 - iVar1;
      } while (0 < param_2);
      __setmode_lk();
    }
    __lseek_lk();
  }
  return iVar7;
}

