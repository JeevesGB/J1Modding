// FUN_007b6900 at 007b6900

bool FUN_007b6900(undefined4 param_1)

{
  void *_Memory;
  undefined4 uVar1;
  char *_Str;
  uint uVar2;
  char *_Str_00;
  size_t sVar3;
  int iVar4;
  char *_Str2;
  char *_Str1;
  bool bVar5;
  undefined4 local_14;
  int local_10;
  
  _Memory = _malloc(0x400);
  uVar1 = FUN_00c34ae0(0,_Memory,0x400);
  FUN_00c34af0(uVar1);
  if (DAT_00df78b0 == (code *)0x0) {
    uVar1 = FUN_00c2fba0(&DAT_0102bd84);
    local_14 = (*DAT_0104d646)(uVar1);
    uVar1 = FUN_00c2fba0(&DAT_0102bd98);
    DAT_00df78b0 = (code *)(*DAT_0104d64a)(local_14,uVar1);
    if (DAT_00df78b0 == (code *)0x0) {
      DAT_00df78b0 = DAT_0104d6ca;
    }
  }
  _Str = _malloc(0x400);
  uVar2 = (*DAT_00df78b0)(param_1,_Str,0x400);
  if ((uVar2 != 0) && (uVar2 < 0x401)) {
    _Str_00 = _malloc(0x400);
    uVar2 = (*DAT_00df78b0)(_Memory,_Str_00,0x400);
    if ((uVar2 != 0) && (uVar2 < 0x401)) {
      sVar3 = _strlen(_Str);
      for (local_10 = 0; local_10 < (int)sVar3; local_10 = local_10 + 1) {
        if (_Str[local_10] == '\\') {
          _Str[local_10] = '/';
        }
      }
      sVar3 = _strlen(_Str_00);
      for (local_10 = 0; local_10 < (int)sVar3; local_10 = local_10 + 1) {
        if (_Str_00[local_10] == '\\') {
          _Str_00[local_10] = '/';
        }
      }
      iVar4 = __stricmp(_Str,_Str_00);
      bVar5 = iVar4 == 0;
      if (!bVar5) {
        _Str2 = _strrchr(_Str_00,0x2f);
        _Str1 = _strrchr(_Str,0x2f);
        if ((((_Str2 != (char *)0x0) && (_Str1 != (char *)0x0)) &&
            (iVar4 = __stricmp(_Str1,_Str2), iVar4 == 0)) &&
           ((iVar4 = FUN_00c560b0(_Str2,&DAT_0102bdb0), iVar4 != 0 ||
            (iVar4 = FUN_00c560b0(_Str2,&DAT_0102bdb8), iVar4 != 0)))) {
          bVar5 = true;
        }
      }
      _free(_Str);
      _free(_Str_00);
      _free(_Memory);
      (*DAT_0104d642)(local_14);
      return bVar5;
    }
    _free(_Memory);
    _free(_Str);
    _free(_Str_00);
    (*DAT_0104d642)(local_14);
    return false;
  }
  _free(_Memory);
  _free(_Str);
  (*DAT_0104d642)(local_14);
  return false;
}

