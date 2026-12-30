// __sopen at 00f648ca

/* WARNING: Removing unreachable block (ram,0x00f64a3c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __sopen
   
   Library: Visual Studio 2003 Release */

int __cdecl __sopen(char *_Filename,int _OpenFlag,int _ShareFlag,...)

{
  int *piVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  uint _FileHandle;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  bool bVar9;
  char in_stack_00000010;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  long local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_6;
  byte local_5;
  
  bVar9 = -1 < (char)_OpenFlag;
  local_20 = 0xc;
  local_1c = 0;
  if (bVar9) {
    local_5 = 0;
  }
  else {
    local_5 = 0x10;
  }
  local_18 = (uint)bVar9;
  if ((_OpenFlag & 0x8000U) == 0) {
    local_5 = local_5 | 0x80;
  }
  uVar4 = _OpenFlag & 3;
  if (uVar4 == 0) {
    local_14 = 0x80000000;
  }
  else if (uVar4 == 1) {
    local_14 = 0x40000000;
  }
  else {
    if (uVar4 != 2) {
      FUN_0041d056 = (code *)0x6fcc0533;
      uRam004276b0 = 0x16;
      uRam004276b4 = 0;
      return -1;
    }
    local_14 = 0xc0000000;
  }
  if (_ShareFlag == 0x10) {
    local_c = 0;
  }
  else if (_ShareFlag == 0x20) {
    local_c = 1;
  }
  else if (_ShareFlag == 0x30) {
    local_c = 2;
  }
  else {
    if (_ShareFlag != 0x40) {
      FUN_0041d056 = (code *)0x6fcc0533;
      uRam004276b0 = 0x16;
      uRam004276b4 = 0;
      return -1;
    }
    local_c = 3;
  }
  uVar4 = _OpenFlag & 0x700;
  if (uVar4 < 0x401) {
    if ((uVar4 == 0x400) || (uVar4 == 0)) {
      local_10 = 3;
    }
    else if (uVar4 == 0x100) {
      local_10 = 4;
    }
    else {
      if (uVar4 == 0x200) goto LAB_00f649f7;
      if (uVar4 != 0x300) {
        FUN_0041d056 = (code *)0x6fcc0533;
        uRam004276b0 = 0x16;
        uRam004276b4 = 0;
        return -1;
      }
      local_10 = 2;
    }
  }
  else {
    if (uVar4 != 0x500) {
      if (uVar4 == 0x600) {
LAB_00f649f7:
        local_10 = 5;
        goto LAB_00f64a07;
      }
      if (uVar4 != 0x700) {
        FUN_0041d056 = (code *)0x6fcc0533;
        uRam004276b0 = 0x16;
        uRam004276b4 = 0;
        return -1;
      }
    }
    local_10 = 1;
  }
LAB_00f64a07:
  uVar4 = 0x80;
  if (((_OpenFlag & 0x100U) != 0) && (-1 < in_stack_00000010)) {
    uVar4 = 1;
  }
  if ((_OpenFlag & 0x40U) != 0) {
    local_14 = CONCAT13(local_14._3_1_,0x10000);
    uVar4 = uVar4 | 0x4000000;
  }
  if ((_OpenFlag & 0x1000U) != 0) {
    uVar4 = uVar4 | 0x100;
  }
  if ((_OpenFlag & 0x20U) == 0) {
    if ((_OpenFlag & 0x10U) != 0) {
      uVar4 = uVar4 | 0x10000000;
    }
  }
  else {
    uVar4 = uVar4 | 0x8000000;
  }
  _FileHandle = __alloc_osfhnd();
  if (_FileHandle == 0xffffffff) {
                    /* WARNING: Read-only address (ram,0x004276b4) is written */
    uRam004276b4 = 0;
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
    uRam004276b0 = 0x18;
  }
  else {
    iVar5 = (*FUN_0041d06a)(_Filename,local_14,local_c,&local_20,local_10,uVar4,0);
    if (iVar5 != -1) {
      iVar6 = (*FUN_0041d12f)(iVar5);
      if (iVar6 != 0) {
        if (iVar6 == 2) {
          local_5 = local_5 | 0x40;
        }
        else if (iVar6 == 3) {
          local_5 = local_5 | 8;
        }
        __set_osfhnd(_FileHandle,iVar5);
        bVar3 = local_5 | 1;
        piVar1 = (int *)(((int)_FileHandle >> 5) * 4 + 0x427c60);
        iVar5 = (_FileHandle & 0x1f) * 8;
        local_5 = local_5 & 0x48;
        *(byte *)(*piVar1 + 4 + iVar5) = bVar3;
        if (((local_5 == 0) && ((char)bVar3 < '\0')) && ((_OpenFlag & 2U) != 0)) {
          local_14 = __lseek(_FileHandle,-1,2);
          if (local_14 != -1) {
            local_6 = '\0';
            iVar6 = __read(_FileHandle,&local_6,1);
            if ((((iVar6 != 0) || (local_6 != '\x1a')) ||
                (iVar6 = __chsize(_FileHandle,local_14), iVar6 != -1)) &&
               (lVar8 = __lseek(_FileHandle,0,0), lVar8 != -1)) goto LAB_00f64b33;
          }
          __close(_FileHandle);
          return -1;
        }
LAB_00f64b33:
        if (local_5 != 0) {
          return _FileHandle;
        }
        if ((_OpenFlag & 8U) != 0) {
          pbVar2 = (byte *)(*piVar1 + 4 + iVar5);
          *pbVar2 = *pbVar2 | 0x20;
          return _FileHandle;
        }
        return _FileHandle;
      }
      (*FUN_0041d056)(iVar5);
    }
    uVar7 = (*(code *)0x6274e99d)();
    __dosmaperr(uVar7);
  }
                    /* WARNING: Read-only address (ram,0x0041d05c) is written */
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
                    /* WARNING: Read-only address (ram,0x004276b4) is written */
  return -1;
}

