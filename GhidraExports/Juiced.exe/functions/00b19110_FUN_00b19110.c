// FUN_00b19110 at 00b19110

undefined4 FUN_00b19110(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  char *_Str;
  size_t sVar2;
  void *_Memory;
  
  if (param_2 == 1) {
    _Str = (char *)FUN_00b16f80(0x1b);
    sVar2 = _strlen(_Str);
    _Memory = operator_new(sVar2 + 0x101);
    if (_Memory == (void *)0x0) {
      uVar1 = 6;
    }
    else {
      FUN_00c64ee0(_Str,_Memory,s__TIMES__0103334c,param_1);
      FUN_00b18d10(1,_Memory,0x40);
      _free(_Memory);
      uVar1 = 5;
    }
  }
  else {
    uVar1 = 6;
  }
  return uVar1;
}

