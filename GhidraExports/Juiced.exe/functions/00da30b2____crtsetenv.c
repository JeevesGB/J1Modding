// ___crtsetenv at 00da30b2

/* Library Function - Single Match
    ___crtsetenv
   
   Library: Visual Studio 2003 Release */

int __cdecl ___crtsetenv(char **_POption,int _Primary)

{
  uchar *_Str;
  uchar *puVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  void *_Memory;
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
  if (DAT_00f18814 == DAT_00f18818) {
    DAT_00f18814 = (int *)copy_environ();
  }
  if (DAT_00f18814 == (int *)0x0) {
    if ((_Primary != 0) && (DAT_00f1881c != (undefined4 *)0x0)) {
      iVar2 = ___wtomb_environ();
      if (iVar2 != 0) {
        return -1;
      }
      goto LAB_00da3167;
    }
    if (!bVar5) {
      DAT_00f18814 = _malloc(4);
      if (DAT_00f18814 == (int *)0x0) {
        return -1;
      }
      *DAT_00f18814 = 0;
      if (DAT_00f1881c == (undefined4 *)0x0) {
        DAT_00f1881c = _malloc(4);
        if (DAT_00f1881c == (undefined4 *)0x0) {
          return -1;
        }
        *DAT_00f1881c = 0;
      }
      goto LAB_00da3167;
    }
LAB_00da3135:
    local_14 = 0;
  }
  else {
LAB_00da3167:
    piVar3 = DAT_00f18814;
    iVar2 = findenv(_Str);
    if ((iVar2 < 0) || (*piVar3 == 0)) {
      if (bVar5) {
        _free(_Str);
        *_POption = (char *)0x0;
        goto LAB_00da3135;
      }
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      piVar3 = _realloc(DAT_00f18814,iVar2 * 4 + 8);
      if (piVar3 == (int *)0x0) {
        return -1;
      }
      piVar3[iVar2] = (int)_Str;
      (piVar3 + iVar2)[1] = 0;
      *_POption = (char *)0x0;
LAB_00da3204:
      DAT_00f18814 = piVar3;
    }
    else {
      piVar3 = piVar3 + iVar2;
      _free((void *)*piVar3);
      if (bVar5) {
        for (; *piVar3 != 0; piVar3 = piVar3 + 1) {
          *piVar3 = piVar3[1];
          iVar2 = iVar2 + 1;
        }
        piVar3 = _realloc(DAT_00f18814,iVar2 << 2);
        if (piVar3 != (int *)0x0) goto LAB_00da3204;
      }
      else {
        *piVar3 = (int)_Str;
        *_POption = (char *)0x0;
      }
    }
    if (_Primary != 0) {
      sVar4 = _strlen((char *)_Str);
      _Memory = _malloc(sVar4 + 2);
      if (_Memory != (void *)0x0) {
        FUN_00c55fb0(_Memory,_Str);
        puVar1[(int)_Memory - (int)_Str] = '\0';
        iVar2 = (*DAT_0104d4ce)(_Memory,~-(uint)bVar5 &
                                        (uint)(puVar1 + ((int)_Memory - (int)_Str) + 1));
        if (iVar2 == 0) {
          local_14 = -1;
        }
        _free(_Memory);
      }
    }
    if (bVar5) {
      _free(_Str);
    }
  }
  return local_14;
}

