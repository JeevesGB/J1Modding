// FUN_00b19290 at 00b19290

undefined4 FUN_00b19290(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  char *_Str;
  size_t sVar2;
  void *_Memory;
  int iVar3;
  
  if (param_2 == 1) {
    _Str = (char *)FUN_00b16f80(0x1d);
    sVar2 = _strlen(_Str);
    _Memory = operator_new(sVar2 + 0x101);
    if (_Memory == (void *)0x0) {
      uVar1 = 6;
    }
    else {
      FUN_00c64ee0(_Str,_Memory,s__DRIVE__0103335c,param_1);
      iVar3 = FUN_00b18d10(1,_Memory,0x25);
      _free(_Memory);
      if (iVar3 == 4) {
        uVar1 = 3;
      }
      else {
        uVar1 = 4;
      }
    }
  }
  else {
    uVar1 = 6;
  }
  return uVar1;
}

