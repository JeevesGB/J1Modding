// ___crtsetenv at 005d9739

/* Library Function - Single Match
    ___crtsetenv
   
   Library: Visual Studio 2003 Release */

int __cdecl ___crtsetenv(char **_POption,int _Primary)

{
  uchar *_Str;
  uchar *puVar1;
  int iVar2;
  int *piVar3;
  LPCSTR lpName;
  BOOL BVar4;
  bool bVar5;
  int local_14;
  
  local_14 = 0;
  if (_POption == (char **)0x0) {
    return -1;
  }
  _Str = (uchar *)*_POption;
  if (_Str == (uchar *)0x0) {
    return -1;
  }
  puVar1 = __mbschr(_Str,0x3d);
  if (puVar1 == (uchar *)0x0) {
    return -1;
  }
  if (_Str == puVar1) {
    return -1;
  }
  bVar5 = puVar1[1] == '\0';
  if (DAT_007248a0 == DAT_007248a4) {
    DAT_007248a0 = (int *)copy_environ();
  }
  if (DAT_007248a0 == (int *)0x0) {
    if ((_Primary != 0) && (DAT_007248a8 != (undefined4 *)0x0)) {
      iVar2 = ___wtomb_environ();
      if (iVar2 != 0) {
        return -1;
      }
      goto LAB_005d97ee;
    }
    if (!bVar5) {
      DAT_007248a0 = _malloc(4);
      if (DAT_007248a0 == (int *)0x0) {
        return -1;
      }
      *DAT_007248a0 = 0;
      if (DAT_007248a8 == (undefined4 *)0x0) {
        DAT_007248a8 = _malloc(4);
        if (DAT_007248a8 == (undefined4 *)0x0) {
          return -1;
        }
        *DAT_007248a8 = 0;
      }
      goto LAB_005d97ee;
    }
LAB_005d97bc:
    local_14 = 0;
  }
  else {
LAB_005d97ee:
    piVar3 = DAT_007248a0;
    iVar2 = findenv(_Str);
    if ((iVar2 < 0) || (*piVar3 == 0)) {
      if (bVar5) {
        _free(_Str);
        *_POption = (char *)0x0;
        goto LAB_005d97bc;
      }
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      piVar3 = _realloc(DAT_007248a0,iVar2 * 4 + 8);
      if (piVar3 == (int *)0x0) {
        return -1;
      }
      piVar3[iVar2] = (int)_Str;
      (piVar3 + iVar2)[1] = 0;
      *_POption = (char *)0x0;
LAB_005d988b:
      DAT_007248a0 = piVar3;
    }
    else {
      piVar3 = piVar3 + iVar2;
      _free((void *)*piVar3);
      if (bVar5) {
        for (; *piVar3 != 0; piVar3 = piVar3 + 1) {
          *piVar3 = piVar3[1];
          iVar2 = iVar2 + 1;
        }
        piVar3 = _realloc(DAT_007248a0,iVar2 << 2);
        if (piVar3 != (int *)0x0) goto LAB_005d988b;
      }
      else {
        *piVar3 = (int)_Str;
        *_POption = (char *)0x0;
      }
    }
    if (_Primary != 0) {
      iVar2 = FUN_005cd6d0(_Str);
      lpName = _malloc(iVar2 + 2);
      if (lpName != (LPCSTR)0x0) {
        FUN_005d2cb0(lpName,_Str);
        puVar1[(int)lpName - (int)_Str] = '\0';
        BVar4 = SetEnvironmentVariableA
                          (lpName,(LPCSTR)(~-(uint)bVar5 &
                                          (uint)(puVar1 + ((int)lpName - (int)_Str) + 1)));
        if (BVar4 == 0) {
          local_14 = -1;
        }
        _free(lpName);
      }
    }
    if (bVar5) {
      _free(_Str);
    }
  }
  return local_14;
}

